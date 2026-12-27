#include<iostream>
#include<string>

struct Alamat {
	std::string jalan;
	std::string kota;
	int kodePos;
};

struct mahasiswa {
	std::string nim;
	std::string nama;
	Alamat alamat; 
};

int main() {
	mahasiswa m;
	m.nim  = "2026001";
	m.nama = " Budi ";
	m.alamat.jalan   = " Jl. merdeka 10";
	m.alamat.kota    = " Bandung";
	m.alamat.kodePos = 40111;
	
	std::cout << m.nama << " tinggal di "
			  << m.alamat.jalan << " , "
			  << m.alamat.kota  << " "
			  << m.alamat.kodePos << '\n';
			  
	return 0;
}