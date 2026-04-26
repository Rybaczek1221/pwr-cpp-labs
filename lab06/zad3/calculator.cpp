#include "calculator.h"
float add(float x, float y){
	return x + y;
}
float subtract(float x, float y){
	return x - y;
}
float multiply(float x, float y){
	return x * y;
}
float divide(float x, float y){
	return x/y;
}

float calculate(float x, float y, char * operations[], unsigned int size){
	float tab[size];
	char a;
	int z;
	for(int i=0; i<size; i++){
	a = operations[i];
	z = a;
	if(z == 43)//+
		tab[i] = add(x,y);
	else if(z == 45)//-
		tab[i] = subtract(x,y);
	else if(z == 42)//*
		tab[i] = multiply(x,y);
	else if(z == 47)
		tab[i] = divide(x,y);
	}
	float b = 0;
	for(int i = 0; i<size; i++)
		b = b + tab[i];
		
}