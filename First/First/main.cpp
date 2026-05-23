#include <iostream>
using namespace std;
const int MAX_ROZMIAR = 100;

void wczytajTablice(int* tab, int rozmiar) {
    for (int i = 0; i < rozmiar; i++) {
        cout << "Podaj element tablicy nr " << i + 1 << ": ";
        cin >> *(tab + i);
    }
}

void wyswietlTablice(int* tab, int rozmiar) {
    cout << "Zawartosc tablicy:" << endl;
    for (int i = 0; i < rozmiar; i++) {
        cout << *(tab + i) << " ";
    }
    cout << endl;
}

double obliczSrednia(int* tab, int rozmiar) {
    int suma = 0;
    for (int i = 0; i < rozmiar; i++) {
        suma += *(tab + i);
    }
    return (double)suma / rozmiar;
}

int znajdzMax(int* tab, int rozmiar) {
    int max = *tab;
    for (int i = 1; i < rozmiar; i++) {
        if (*(tab + i) > max) {
            max = *(tab + i);
        }
    }
    return max;
}

int znajdzMin(int* tab, int rozmiar) {
    int min = *tab;
    for (int i = 1; i < rozmiar; i++) {
        if (*(tab + i) < min) {
            min = *(tab + i);
        }
    }
    return min;
}

int main() {
    int tab[MAX_ROZMIAR];
    int rozmiar;
    
    cout << "Podaj rozmiar tablicy (maksymalnie " << MAX_ROZMIAR << "): ";
    cin >> rozmiar;
    
    if (rozmiar > MAX_ROZMIAR) {
        cout << "Rozmiar tablicy jest za duzy!" << endl;
        return 1;
    }
    
    wczytajTablice(tab, rozmiar);
    
    wyswietlTablice(tab, rozmiar);
    
    cout << "Srednia: " << obliczSrednia(tab, rozmiar) << endl;
    
    cout << "Max: " << znajdzMax(tab, rozmiar) << endl;
    
    cout << "Min: " << znajdzMin(tab, rozmiar) << endl;
    
    return 0;
}
