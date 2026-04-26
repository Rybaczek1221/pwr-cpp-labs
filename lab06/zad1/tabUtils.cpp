#include "tabUtils.h"
#include <iostream>


void printTab(const int * const tab, unsigned int size)
    {
	
	for( unsigned int i = 0; i<size; ++i )
	std::cout << tab [ i ] << std::endl;
	
     }
void reverseTab(int * const tab, unsigned int size){
	int z;
	for( unsigned int i = 0; i<size; i++){    //i mniejsze od 15   0,1,2    i nie odwróci
		z = tab[i];                                // z= 1             1 2 3 4 5 6 7 8  9 10 11 12 13 14 15      
		tab[i] = tab[size-i - 1];                // 1 =                   
		tab[size - i - 1] = z;
	}

}