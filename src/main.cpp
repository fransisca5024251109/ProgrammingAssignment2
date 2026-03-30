#include <iostream>
#include <string>
#include <ctime>
#include <sstream>
using namespace std;

int yearsOld(tm* inputTgl, tm* currentTgl);
int monthsOld(tm* inputTgl, tm* currentTgl);
string dayOfDate(tm* inputTgl);

int main(int argc, char ** argv) 
{
    time_t currentTime;
    time(&currentTime);
    tm* currentTgl = localtime(&currentTime);

    int yearinput, monthinput, dayinput;
    string inputstr;
    char ch;

    if (!(cin >> inputstr)) return 0;
    
    stringstream ss(inputstr);
    ss >> dayinput >> ch >> monthinput >> ch >> yearinput;
    
    tm inputTgl = {0};
    inputTgl.tm_year = yearinput - 1900;
    inputTgl.tm_mon = monthinput - 1;
    inputTgl.tm_mday = dayinput;

    int ageOfYear = yearsOld(&inputTgl, currentTgl);
    int ageOfMonth = monthsOld(&inputTgl, currentTgl);
    string dayName = dayOfDate(&inputTgl);

    cout << ageOfYear << " " << ageOfMonth << " " << dayName << endl;

    return 0;
}

int yearsOld(tm* inputTgl, tm* currentTgl)
{
    int years = (currentTgl->tm_year) - (inputTgl->tm_year);
    
    if (currentTgl->tm_mon < inputTgl->tm_mon) {
        years--;
    } else if (currentTgl->tm_mon == inputTgl->tm_mon && currentTgl->tm_mday < inputTgl->tm_mday) {
        years--;
    }
    return years;
}

int monthsOld(tm* inputTgl, tm* currentTgl)
{
    int totalMonths = (currentTgl->tm_year - inputTgl->tm_year) * 12 + (currentTgl->tm_mon - inputTgl->tm_mon);
    
    if (currentTgl->tm_mday < inputTgl->tm_mday) {
        totalMonths--;
    }
    return totalMonths;
}

string dayOfDate(tm* inputTgl)
{
    mktime(inputTgl); 
    string hari[] = {"Minggu", "Senin", "Selasa", "Rabu", "Kamis", "Jumat", "Sabtu"};
    
    if(inputTgl->tm_wday < 0 || inputTgl->tm_wday > 6) return "Error";
    return hari[inputTgl->tm_wday];
}
