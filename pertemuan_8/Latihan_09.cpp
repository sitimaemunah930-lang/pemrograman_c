#include<cctype>
#include<iostream>
#include<string>

bool isVokal(char huruf) {
    char hurufKecil = static_cast<char>(std::tolower(static_cast<unsigned char>(huruf)));
    return k == 'a' || hurufKecil == 'e' || hurufKecil == 'i' || k == 'o' || k == 'u'; 
}

int main() {
    std::string baris;
    std::cout << "Masukkan baris kalimat : ";
    std::getline(std::cin, baris);

    int vokal = 0; konstnta = 0; digit = 0; spasi = 0;
    int tandaBaca = 0; lainnya = 0;

    for (char c : baris) {
        if (std::isalpha(static_cast<unsigned char>(c))) {
            if (isVokal(c)) {
                ++vokal;
            } else {
                ++konstanta;
            }
        } else if (std::isdigit(static_cast<unsigned char>(c))) {
            ++digit;
        } else if (std::isspace(static_cast<unsigned char>(c))) {
            ++spasi;
        } else if (std::ispunct(static_cast<unsigned char>(c))) {
            ++tandaBaca;
        } else {
            ++lainnya;
        }
    }

    std::cout << "\nPanjang string : " << baris.size() << '\n';
    std::cout << "vokal : " << vokal << '\n';
    std::cout << "konstanta : " << konstanta << '\n';
    std::cout << "digit : " << digit << '\n';
    std::cout << "spasi : " << spasi << '\n';
    std::cout << "tanda baca : " << tandaBaca << '\n';
    std::cout << "lainnya : " << lainnya << '\n';

    return 0;
}