#include <stdio.h> //podstawowa bilbioteka
#include <math.h>  //pierwiastki
#include "zeros.h"  //wczytuje bibliotekę własną

void zeros(float a, float b, float c){
     
	 if (a !=0){
		 float delta = b * b - 4 * a * c;  //liczy deltę
		 
		 if (delta > 0) {
		 float x1 = (-b - sqrt(delta)) / 2 * a ;
		 float x2 = (-b + sqrt(delta)) / 2 * a ;
		 printf ("Miejsca zerowe funckji o parametrach a = %f b = %f c = %f to:x1 = %f x2 = %f", a, b ,c, x1, x2);
		 }
		else if (delta == 0 ) {
			float x = ( -b / 2 * a ) ;
			printf ("Funkcja posada jedno miejsce zerowe które wynosi x = %f" , x) ;
		}
		else {//delta mniejsza niż zero
		
		printf ("Mamy problem, delta jest ujemna, więc nie mamy miejsc zerowych");
		}
	 }
	else {
		printf ("Zgubiłeś się kolego");
	}
	 
}
		 
		 
		 
	