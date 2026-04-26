#include <stdio.h>
#include "triangle.h"

int main() {
	Point_t points[3];
	
	//petla przyjmująca dane 
	for (int i = 0; i < 3; i++) {
        printf("Podaj wspolrzedna punktu x %d: ", i+1);
        scanf("%lf", &points[i].x);
        printf("Podaj wspolrzedna punktu y %d: ", i+1);
        scanf("%lf", &points[i].y);
    }
	
	   
    if (isRightTriangle(points)) {
        printf("Punkty tworza trojkat prostokatny\n");
    } else {
        printf("Punkty nie tworza trojkata prostokatnego\n");
    }
	
	return 0;
}