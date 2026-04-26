#include <iostream>
#include <cstdlib>
#include <ctime>
#include "tabUtils.h"

int main(){
	
	srand( time( NULL ) );
	unsigned int size = 15;

	int tablica[size];
	
	for(unsigned int i =0; i < size; i++)
	 { 
	
	
	tablica[i] = rand();                                 
        }

	std::cout <<"Nie odwrocona tablica:" <<std::endl;
	printTab(tablica, size);
	std::cout <<"odwrocona tablica:" <<std::endl;
	
	    reverseTab(tablica, size);
	     printTab(tablica, size);
	
	return 0;
}