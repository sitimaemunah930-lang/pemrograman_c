#include<fstream>
#include<iostream>
#include<string>

int main() {
	std::ifstream in("berkas_tidak_ada.txt");
	
	if (!in.is_open()) {
		std::cout << "Berkas tidak dibuka.\n";
		std::cout << "fail() = " << in.fail() << '\n'; 
	}
	
	in.clear();
	in.open("contoh_teks.txt");
	
	if (!in.is_open()) {
		std::cout << "Berkas cadangan juga tidak ada.\n";
		return 1; 
	}
	
	std::string baris;
	while (std::getline(in, baris)) {
		std::cout << baris << '\n';
	}
	
	if (in.eof()) {
		std::cout << "(akhir berkas tercepat)\n";
	}
	if (in.bad()) {
		std::cout << "(terjadi kesalahan l/0 serius)\n";
	}
	
	return 0;
}