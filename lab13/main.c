#include <stdio.h>
#include <dlfcn.h> //obsługa dynamicznych bilbiotek
#include "math_utils.h"


int main(){
	
	int a, b;
	printf("Podaj piersza liczbe calkowita: ");
	scanf("%d", &a);
	
	printf("Podaj druga liczbe calkowita: ");
	scanf("%d", &b);
	



	
printf("Najwiekszy wspolny dzielnik (NWD): %d\n", gcd(a, b));
printf("Najmniejsza wspolna wielokrotnosc (NWW): %d\n", lcm(a, b));



    return 0;
}


/* unikniecie gwaltu
  zamiast przypisywania można od razu tak wywołać, nie trzeba nowych zmiennych tworzyć wtedy
printf("Najwiekszy wspolny dzielnik (NWD): %d\n", gcd(a, b));
printf("Najmniejsza wspolna wielokrotnosc (NWW): %d\n", lcm(a, b));
*/ 

/*
   lepiej?
    printf("Najwiekszy wspolny dzielnik (NWD): %d\n", greatestCommonDivisor);
    printf("Najmniejsza wspolna wielokrotnosc (NWW): %d\n", leastCommonMultiple);
	
	int greatestCommonDivisor = gcd(a, b);
    int leastCommonMultiple = lcm(a, b);
	
	/wywołanie funkcji i przypisanie do zmiennej
    int greatestCommonDivisor = gcd(a, b);
    int leastCommonMultiple = lcm(a, b);
	
	
	*/