#include <iostream>

int main() {
	
	
    int n;

// Pobieramy wymiar macierzy od użytkownika
std::cout << "Podaj wymiar macierzy n: ";
std::cin >> n;


// Alokuje pamięć dla macierzy
int **macierz = new int *[n];
for (int i = 0; i < n; i++) {
    macierz[i] = new int[n];
}

// Wypełniamy macierz określonymi liczbami
int wartość = 1;          
for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
        std::cout << "Podaj element [" << i << "][" << j << "]: ";
        std::cin >> macierz[i][j];
        wartość++;
    }
}

// Wyświetlamy elementy macierzy
std::cout << "Macierz:\n";
for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
        std::cout << macierz[i][j] << " ";
    }
    std::cout << std::endl;
}

// Zwalniamy pamięć zajętą przez macierz
for (int i = 0; i < n; i++) {
    delete[] macierz[i];
}
delete[] macierz;

return 0;