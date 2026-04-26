#include "convertCase.h"
#include <iostream>
void convertCase(char text[]){
	//unsigned int size = sizeof(text[])/sizeof(text[0]);
	//int size = sizeof text / sizeof text[0];
	int size = 5;
	int z;
	for(unsigned int i = 0; i<= size - 1; i++){
		z = text[i];
		if (z >= 65 && z <= 90){
			
			text[i] = z + 32;
		}
			
		else if(z >= 97 && z <= 122)
			text[i] = z - 32; 
		
	}
}
