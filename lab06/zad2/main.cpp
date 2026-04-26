#include "convertCase.h"
#include <iostream>

int main(){
	int size = 5;
	char tablica[size];
	for(int i = 0; i<= size - 1; i++){
		std::cout << "Daj znak" << i << std::endl;
		std::cin >> tablica[i];
	}
	convertCase(tablica);
	for(int i = 0; i<= size - 1; i++)
		std::cout << tablica[i] << std::endl;
	return 0;
}