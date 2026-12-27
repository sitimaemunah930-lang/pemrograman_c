#include<iostream>
#include<limits>
#include<string>

struct Buku {
	std::string judul;
	std::string penulis;
	int tahun;
};

int main() {
	Buku b;
	
	std::cout << "judul   : ";
	std::getline(std::cin, b.judul);
	std::cout << "penulis : ";
	std::getline(std::cin, b.penulis);
	std::cout << "Tahun   : ";
	std::cin >> b.tahun;
	
	std::cout << "\n\"" << b.judul << "\" karya " << b.penulis
			  << " (" << b.tahun << ")\n";
			  
	return 0;
}