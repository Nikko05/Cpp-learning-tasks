//
//  main.cpp
//  egzamin2022z
//
//  Created by Nikodem Kusiak on 14/01/2024.
//
#include <math.h>
#include <iostream>

using namespace std;
int tab[50] = {};
int index_wartownika = 101;

void wypelnij_tablice() {
    srand(time(0));
    for(int i = 0; i < 50; i++) {
        //rand() % (max - min + 1) + min
        tab[i] = rand()%(100 - 1 + 1) + 1;
    }
}

void przeszukaj_tablice() {
    int wartownik;
    cout << "Podaj jaka liczbe (1-100) znalezc w tablicy: ";
    cin >> wartownik;
    
    for(int i = 0; i < 50; i++) {
        cout << tab[i] <<", ";
    }
    
    cout << endl;
    
    // dividing because sizeof return number of bytes in my array so I must to divide it by bytes of one element in array
    for(int i = 0; i < sizeof(tab) / sizeof(tab[0]); i++) {
        if(tab[i] == wartownik) {
            index_wartownika = i;
        }
    }
    
    if(index_wartownika == 101) cout << "Brak szukanego elementu w tablicy.\n";
    else  cout << "Index wartownika: " << index_wartownika << endl;
}

int main() {
    wypelnij_tablice();
    przeszukaj_tablice();
    
    cout << endl;
    return 0;
}
