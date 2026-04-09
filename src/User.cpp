#include <iostream>
#include "header/User.hpp"

namespace User {
    void User::tampilkanUser() {
        cout << "Informasi User  :" << endl;
        cout << "Nama            : " << Nama << endl;
        cout << "Jenis Kelamin   : " << Jenis_Kelamin << endl;
        cout << "Alamat          : " << Alamat << endl;
        cout << "Telepon         : " << Telepon << endl;
        cout << "Tanggal Lahir   : " << Tanggal_Lahir << endl;
        cout << "\n" << endl;
    }
}