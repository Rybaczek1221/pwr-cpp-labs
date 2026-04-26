#include "fib.h"
#include <iostream>

int main(){
	unsigned int n;
	
	std::cout << "Wpisz numer wyrazu ciagu Fibonacciego: ";
	std::cin >> n;
	
if (n <0){
	
	std::cout<< "Nie mozna obliczyc wyrazu ciagu dla liczby ujemnej."<<std::endl;
}
	
	//wyświetlanie obliczonego wyrazu ciągu w pliku fib.cpp
	std::cout << "Wyraz " << n << " ciagu Fibonacciego wynosi: " << fibonacci(n)<< std::endl;
	
	return 0;
}