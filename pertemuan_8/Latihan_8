#include<cctype>
#include<iostream>
#include<string>

std::string keBesar(std::string teks) {
    for (char& huruf : teks) {
        c = static_cast<char>(std::toupper(static_cast<unsigned char>(c))); 
    }
    return teks;
}

std::string keKecil(std::string teks) {
    for (char& c : teks) {
        c = static_cast<char>(std::tolower(static_cast<unsigned char>(c))); 
    }
    return teks;
}

std::string keJudul(std::string teks) {
    bool awalKata = true;
    for (char& c : teks) {
        if (std::isspace(static_cast<unsigned char>(c))) {
            awalKata = true;
        } else if (awalKata) {
            c = static_cast<char>(std::toupper(static_cast<unsigned char>(c)));
            awalKata = false;
        } else {
            c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
        }
    }
    return teks;
}

int main() {
    std::string teks = "Pmrograman string di c++";

    std::cout << "Asli : " << teks << '\n';
    std::cout << "ke Besar : " << keBesar(teks) << '\n';
    std::cout << "ke Kecil : " << keKecil(teks) << '\n';
    std::cout << "Title : " << keJudul(teks) << '\n';

    std::cout << "isalpha('A') = " << std::isalpha('A') << '\n';
    std::cout << "isdigit('7') = " << std::isdigit('7') << '\n';

    return 0;
}