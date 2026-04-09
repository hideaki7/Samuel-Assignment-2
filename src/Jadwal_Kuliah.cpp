#include <iostream>
#include "header/Jadwal_Kuliah.hpp"

namespace Jadwal_Kuliah {
    void Jadwal_Kuliah::tampilkanJadwal() {
        cout << "=== Informasi Jadwal ===" << endl;
        cout << "Mata Kuliah     : " << Mata_Kuliah << endl;
        cout << "Kode_MK         : " << Kode_MK << endl;
        cout << "Kelas           : " << Kelas << endl;
        cout << "Pukul           : " << Pukul << endl;
        cout << "Ruang           : " << Ruang << endl;
        cout << "Hari            : " << Hari << endl;    
        cout << "\n" << endl;
    }
}