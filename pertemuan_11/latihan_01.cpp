#include<iostream>
#include<string>


struct mahasiswa {
	std::string nim;
	std::string nama;
	int umur;
	double ipk;
};

int main() {
	mahasiswa m;
	m.nim  = "2026001";
	m.nama = "Budi Santoso";
	m.umur = 20;
	m.ipk  = 3.75;
	
	std::cout << "Nim  : " << m.nim  << '\n';
	std::cout << "Nama : " << m.nama << '\n';
	std::cout << "Umur : " << m.umur << '\n';
	std::cout << "Ipk  : " << m.ipk  << '\n';
	
	return 0;  
}