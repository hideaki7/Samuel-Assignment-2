#include <iostream>
#include <string>

#include "header/User.hpp"
#include "header/Mahasiswa.hpp"
#include "header/Nilai_Mahasiswa.hpp"
#include "header/Jadwal_Kuliah.hpp"

using namespace std;

int main(int argc, char ** argv) {
    User::User usr;
    usr.Id = "001";
    usr.Nama = "Prabowo Subianto";
    usr.Jenis_Kelamin = "Laki - Laki";
    usr.Alamat = "Jl. Jakarta";
    usr.Telepon = "08123456789";
    usr.Tanggal_Lahir = "17-10-1951";
    usr.tampilkanUser();

    Mahasiswa::Mahasiswa Mahasiswa;
    Mahasiswa.Nama = "Samuel Hideaki Tangke Arung";
    Mahasiswa.NRP = "5024241062";
    Mahasiswa.Departemen= "Teknik komputer";
    Mahasiswa.Jenis_Kelamin = "Laki - Laki";
    Mahasiswa.Alamat = "Jl. Keputih Tegal Timur, Keputih, Kec. Sukolilo, Surabaya, Jawa Timur 60111";
    Mahasiswa.Telepon = "082154863939";
    Mahasiswa.Semester = "2";
    Mahasiswa.Tanggal_Lahir = "07-07-2007";
    Mahasiswa.tampilkanData();

    Nilai::Nilai Nilai;
    Nilai.Semester = "2";
    Nilai.Mata_Kuliah = "Pemrograman Lanjut";
    Nilai.Nilai = "AB";
    Nilai.IPS = 3.5f;
    Nilai.SKS = "19";
    Nilai.tampilkanKHS();

    Jadwal_Kuliah::Jadwal_Kuliah Jadwal_Kuliah;
    Jadwal_Kuliah.Mata_Kuliah = "Pemrograman Lanjut";
    Jadwal_Kuliah.Kode_MK= "EC234201";
    Jadwal_Kuliah.Kelas = "B";
    Jadwal_Kuliah.Pukul = "13.30-16.20";
    Jadwal_Kuliah.Ruang = "TW2-603";
    Jadwal_Kuliah.Hari = "Selasa";
    Jadwal_Kuliah.tampilkanJadwal();
    
    return 0;
    
}