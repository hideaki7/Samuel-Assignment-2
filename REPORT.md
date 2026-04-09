# Assignment 2 - OOP SIM Akademik

## Deskripsi
Tugas ini bertujuan untuk membuat program berbasis Object-Oriented Programming (OOP) yang merepresentasikan data mahasiswa, nilai, jadwal kuliah, dan user yang sedang mengakses SIM Akademik tersebut. Program juga mengimplementasikan penggunaan namespace untuk mengelompokkan class agar lebih terstruktur.

## Implementasi
- Membuat beberapa class:
  - `Mahasiswa`
  - `Nilai`
  - `Jadwal_Kuliah`
  - `User`
- Setiap class memiliki fungsi untuk menampilkan data (misalnya `tampilkanData()`, `tampilkanKHS()`, dll)
- Menggunakan **namespace** pada setiap class untuk menghindari konflik nama
- Memisahkan kode ke dalam file `.hpp` (deklarasi) dan `.cpp` (implementasi)
- Menggabungkan semua file menggunakan proses compile multi-file (`g++ *.cpp`)

## Hasil
Program berhasil dijalankan dan menampilkan data sesuai dengan masing-masing class dengan output sebagai berikut.
```
Informasi User  :
Nama            : Prabowo Subianto
Jenis Kelamin   : Laki - Laki
Alamat          : Jl. Jakarta
Telepon         : 08123456789
Tanggal Lahir   : 17-10-1951


=== Informasi Mahasiswa ===
Nama            : Samuel Hideaki Tangke Arung
NRP             : 5024241062
Departemen      : Teknik komputer
Semester        : 2
Jenis Kelamin   : Laki - Laki
Alamat          : Jl. Keputih Tegal Timur, Keputih, Kec. Sukolilo, Surabaya, Jawa Timur 60111
Telepon         : 082154863939
Tanggal Lahir   : 07-07-2007


=== Informasi Nilai ===
Semester        : 2
Mata Kuliah     : Pemrograman Lanjut
Index Nilai     : AB
IPS             : 3.5
SKS             : 19


=== Informasi Jadwal ===
Mata Kuliah     : Pemrograman Lanjut
Kode_MK         : EC234201
Kelas           : B
Pukul           : 13.30-16.20
Ruang           : TW2-603
Hari            : Selasa