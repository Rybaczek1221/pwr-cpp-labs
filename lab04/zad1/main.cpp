#include <iostream>
#include <iomanip>


	int liczba;

int main () {

	std::cout<<"Podaj Liczbe calkowita wieksza od zera:";
	std::cin>>liczba;
	
	std::cout<<"ta liczba w systemie szenstatkowym to:"<< std::setbase(16)<<std::showbase<<std::setfill ('0') << std::setw (4);
	std::cout <<liczba<<std::endl;
	
	double f =3.141592653589 ;
  std::cout << std::setprecision(3) << f << '\n';
	
	
	return 0;
}
	
	