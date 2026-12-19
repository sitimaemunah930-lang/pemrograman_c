#include<iostream>
#include<string>

int main() {
    std::string s= "Belajar";
    s += " C++";            // operator += menambahkan string
    s.append(" Modern");    // tambah di akhir
    s.insert(0, ">> ");     // sisipkan di awal
    std::cout << "Awal      : " << s << '\n';

    std::cout << "substr(3, 7): " << s.substr(3, 7) << '\n'; 

    std::size_t pos = s.find("C++");  // cari substring
    if (pos != std::string::npos) {
        std::cout << "\"C++\" ditemukan di indeks " << pos << '\n';
    } else {
        std::cout << "\"C++\" tidak ditemukan\n";
    }

    std::cout << "setelah replace: " << s << '\n';

    s.erase(0, 3);  // hapus ">>"
    std::cout << "setelah erase: " << s << '\n';

    std::cout << "rfind('a')    : " << s.rfind('a') << '\n';  // cari dari belakang
    std::cout << "find('z')     : " << s.find('z') << " (npos)\n";   // cari dari depan

    if (s.compare("Belajar C++ Modern") == 0) {
        std::cout << "Isi string sama dengan pembandingan.\n";
    } 

    return 0;
   
}