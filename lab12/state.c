

#include "statemachine.h"
#include <stdio.h>
#include <stdlib.h>
#include "reader.h"

int ECHO(){
	printf("Echo");
	char z;
	int k; 
	while(1){
    	z = readChar();
	    k = (int)z;
	if(k == 113 || k == 119)
		break;
	else	
		printf("%c", z);
	}
	return k;
}


int WRITE(){
	char z;;
	int k;
	printf("Write");
	FILE *fp;
	fp = fopen("write.txt", "w");
	while(1)
	{
	z = readChar();
	k = (int)z;
	if(k==113||k==101){
		fclose(fp);
		break;
		}
	else
		fprintf(fp, "%c", z);
	}
	return k;
}

void exec(){
	State_t currentState = F_Echo;
	int z;
	while(1){
	switch(currentState){
		case F_Echo:{
			z = ECHO();
			currentState = F_Write;
			if(z==113)
				return;
		}
		case F_Write:{
				z = WRITE();
				currentState = F_Echo;
				if(z==113)
				return;
					
		}
			}
	}
}
