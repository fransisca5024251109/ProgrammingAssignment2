## Programming Assignment 2

**Nama:** Fransisca Lintang Ayuningtyas  
**NRP:** 5024251109

Saya melakukan modifikasi pada `main.cpp`:

1.  **Fungsi `yearsOld`**:
    - Mengubah `return 0;` menjadi logika pengurangan tahun (`currentTgl->tm_year - inputTgl->tm_year`).
    - Menambahkan `if-else` untuk memastikan jika tanggal/bulan lahir belum terlewati di tahun ini, maka umur dikurangi 1 tahun.

2.  **Fungsi `monthsOld`**:
    - Mengganti `return 0;` dengan `(selisih_tahun * 12) + selisih_bulan`.
    - Menambahkan logika pengurangan 1 bulan jika tanggal hari ini belum mencapai tanggal lahir di bulan tersebut.

3.  **Fungsi `dayOfDate`**:
    - Mengganti `return "RET";` dengan `mktime(inputTgl)` untuk memproses data waktu secara otomatis.
    - Membuat array `string hari[]` yang berisi nama-nama hari.
    - Mengembalikan nama hari berdasarkan indeks `tm_wday` (0-6).

4.  **Bagian `main`**:
    - Menggunakan `stringstream` untuk memecah string input `DD/MM/YYYY` menjadi variabel `day`, `month`, dan `year`.
    - Menambahkan struktur `tm inputTgl` dengan penyesuaian tahun lahir (-1900) dan bulan (-1) sesuai standar library `ctime`.
    - Memanggil ketiga fungsi di atas dan menampilkan hasilnya dengan format spasi: `tahun total_bulan hari`.

Cara menjalankan:
1. Buka terminal di folder utama.
2. Ketik `make`.
3. Ketik `./MyApp`.
4. Masukkan tanggal lahir (contoh: 15/05/1992).

Contoh hasil:

Input: `15/05/1992`  
Output: `33 406 Jumat` 