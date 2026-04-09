#ifndef USER_HPP
#define USER_HPP

#include <iostream>
#include <string>

using namespace std;

namespace User {
    class User {
        public:
            string Id;
            string Nama;
            string Jenis_Kelamin;
            string Alamat;
            string Telepon;
            string Tanggal_Lahir;

            void tampilkanUser ();
        };
}

#endif