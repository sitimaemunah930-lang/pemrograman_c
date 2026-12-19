#include<iostream>
#include<string>

int main () {
    std::string teks = "pemrograman";

    std::cout << "Dengan indeks:\n";
    for (std::size_t i = 0; i < teks.size(); ++i) {
        std::cout << "teks[" << i << "] = " << teks[i] << '\n';
    }

    std::cout << "\nDengan range-based for:\n";
    for (char c : teks) {
        std::cout << c << '\n';
    }
    std::cout << '\n';
    std::cout << "Dibalik: ";
    for (std::size_t i = teks.size(); i > 0; --i) {
        std::cout << teks[i - 1];
    }
    std::cout << '\n';
    
    return 0;
}