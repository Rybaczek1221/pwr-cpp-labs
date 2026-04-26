#include "calculator.h"
#include <iostream>

int main ( int argc , char * argv []){
	float a, b, wynik;
	std::cout << "daj mi liczbe:" << std::endl;
	std::cin >> a;
	std::cout << "daj mi liczbe:" << std::endl;
	std::cin >> b;
	wynik = calculate(a, b, argv, argc);
	std::cout << "wynik: " << wynik << std::endl;
	
	return 0;
}