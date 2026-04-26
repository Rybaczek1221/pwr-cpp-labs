#include "fib.h"
#include <iostream>

unsigned int fibonacci(unsigned int n){
	
	if (n <= 1)
		return n;
	
	unsigned int a = 0;
	unsigned int b = 1;
	
	for (unsigned int i=2; i <=n; i++){
		
		unsigned int temp = a + b;
		a = b;
		b = temp;
	}
	
	return b;
}