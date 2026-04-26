#include <stdio.h>                           
#include <stdlib.h>    

int main(){
	
	char b;                  
	int i = 0;              
	char znaki[20];          //tablica która przechowuje ciąg znaków
	
	

	 
	for(; i<20; i++)                 
	{
		scanf(" %c", &b);               //funkcja wejścia wczytuje znaki i zapisuje w zmiennej b char  &b przekazuje adres pamięci zmiennej b 
	                    
		znaki[i] = b;     
		
		if( b == 'q' || b == 'Q')   //jest to zapisane w kodzie ASCII dziesiętnie Q=81  i q=113
		{
		    i++;
			break;
	    } 
		
	}
	   znaki [i] ='\0'; 
	   
		 FILE *fp;                               
		fp = fopen("index.txt", "w");
		
		if(fp == NULL)
		{
       printf("Blad otwarcia pliku.\n");			
		}
		
	    else
		{
	    fprintf(fp, "%s", znaki);               
		fclose(fp);
	    }
		
	return 0;
	
}