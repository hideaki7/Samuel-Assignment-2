#include <iostream>
#include "header/Nilai_Mahasiswa.hpp"

namespace Nilai {
    void Nilai::tampilkanKHS() {
    cout << "=== Informasi Nilai ===" << endl;
    cout << "Semester        : " << Semester << endl;  
    cout << "Mata Kuliah     : " << Mata_Kuliah << endl;
    cout << "Index Nilai     : " << Nilai << endl;
    cout << "IPS             : " << IPS << endl;
    cout << "SKS             : " << SKS << endl;
    cout << "\n" << endl;
    }
}