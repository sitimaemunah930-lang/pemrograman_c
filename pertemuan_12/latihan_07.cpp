#include<fstream>
#include<iostream>
#include<sstream>
#include<string>

int main() {
	std::ifstream in("contoh_data.csv");
	
	if (!in.is_open()) {
		std::cout << "Berkas SCV tidak ditemukan.\n";
		return 1;
	}
	
	std::string baris;
	bool header = true;
	
	while (std::getline(in, baris)) {
		if (header) {
			header = false;
			std::cout << "Header: " << baris << '\n';
		}
	}
}