#include <iostream>
#include "header/Mahasiswa.hpp"

namespace Mahasiswa {
    void Mahasiswa::tampilkanData() {
    cout << "=== Informasi Mahasiswa ===" << endl;
    cout << "Nama            : " << Nama << endl;
    cout << "NRP             : " << NRP << endl;
    cout << "Departemen      : " << Departemen << endl;
    cout << "Semester        : " << Semester << endl;
    cout << "Jenis Kelamin   : " << Jenis_Kelamin << endl;
    cout << "Alamat          : " << Alamat << endl;
    cout << "Telepon         : " << Telepon << endl;
    cout << "Tanggal Lahir   : " << Tanggal_Lahir<< endl;
    cout << "\n" << endl;
    }
}