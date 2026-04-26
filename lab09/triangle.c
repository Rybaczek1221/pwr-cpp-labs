#include "triangle.h"
#include <math.h>   //zawiera funkcje pow() dzięki której możemy potęgować
#include <stdbool.h>

bool isRightTriangle(Point_t points[]){
	double a, b, c;
	
	//dlugosc a
	a = (pow(points[1].x - points[0].x, 2) + pow(points[1].y - points[0].y, 2));
	
	//dlugosc b
	b = (pow(points[2].x - points[1].x, 2) + pow(points[2].y - points[1].y, 2));
	
	//dlugosc c
	 c = (pow(points[2].x - points[0].x, 2) + pow(points[2].y - points[0].y, 2));
	 
	 if  (a+b>c && b+c>a && a+c>b)
	 {
		 if (a > b && a > c) 
	 {
        return (fabs(a*a-(b*b + c*c)) < 0.001);
     } 
	else if (b > a && b > c) 
	 {
        return (fabs(b*b-(a * a + c * c)) < 0.001);
     } 
	else 
	 {
        return (fabs(c*c-( a * a + b * b) < 0.001);
     }
	 }
	 
	 
	 
	   else if 
	   {
		   printf("To nie jest trojkat");
		   return 0;
	   }
	   
	 