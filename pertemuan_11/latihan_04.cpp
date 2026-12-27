#include<iostream>
#include<string>

struct mahasiswa {
	std::string nim;
	std::string nama;
	double ipk;
};

int main() {
	mahasiswa m{"2026001", "Budi", 3.75};
	mahasiswa* p = &m;
	
	std::cout << "Lewat objek   : " << m.nama << '\n';
	std::cout << "Lewat pointer : " << p->nama<< '\n';
	std::cout << "Bentuk lain   : " << (*p).nama << '\n';
	
	p->ipk = 3.85;
	std::cout << "ipk baru : " << m.ipk << '\n';
	
	return 0; 
}