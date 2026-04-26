#include "math_utils.h"


//gcd -> "greatest common divisor", czyli NWD
//stosujemy tutaj algorytm Euklidesa
int gcd(int x, int y){
	 while (y !=0){
		 int temp = y; 
		 y = x % y; //reszta z dzielenia
		 x = temp;  //na końcu wartość x, będzie NWD
	 }
	 return x;
}

//lcd -> leastCommonMultiple, czyli NWW
int lcm(int x, int y){
	return (x / gcd(x,y)) * y;
}

/*po wpisaniu polecenia do konsoli 
gcc -shared -o libmath.so math_utils.c
powstał plik biblioteki dynamicznej, zawiera Ona kod źródłowy z
pliku math_utils.c 
*/