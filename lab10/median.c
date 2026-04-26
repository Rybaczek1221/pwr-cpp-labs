#include "mediana.h"
#include <stdlib.h>
#include <stdio.h> 
#include <stdbool.h>

//sortowanie
bool bubbleSort(int *tab, unsigned int n) {
    bool swapped = false;
    for (unsigned int i = 0; i < n - 1; i++)      
	 {
        for (unsigned int j = 0; j < n - i - 1; j++)         //
		 {
            if (tab[j] < tab[j + 1])    
			{+
                int tmp = tab[j];
                tab[j] = tab[j + 1];
                tab[j + 1] = tmp;
                swapped = true;
            }
        }
		
	    //jezeli nie zmieniono kolejnosci zakoncz algorytm
        if (!swapped) 
		 {
            break;
         }
    }
    return true;
  }

bool median(const int *tab, unsigned int n, float *buffer) 
     {
    // kopia tablicy w celu unikniecia modyfikowania
    int *sorted_tab = malloc(n * sizeof(int));
     if (sorted_tab == NULL) 
	  {
        return false;
      }
    for (unsigned int i = 0; i < n; i++) 
	  {
        sorted_tab[i] = tab[i];
      }

    // sortowanie skopiowanej tablicy
    bubbleSort(sorted_tab, n);

    //obliczanie mediany
    float median_value;
    if (n % 2 == 0) 
	 {
        median_value = (sorted_tab[n / 2 - 1] + sorted_tab[n / 2]) / 2.0f;
     } 
	else 
	{
        median_value = sorted_tab[n / 2];
    }

    //zapisuje wartosc do buffera ktory jest wskaznikiem
    *buffer = median_value;

    // zwalnia pamiec zapasowej tablicy
    free(sorted_tab);

    return true;
}

/*  for (unsigned int i = n; i > n - 1; i--)      
	 {
        for (unsigned int j = n; j > n - i - 1; j--)  */