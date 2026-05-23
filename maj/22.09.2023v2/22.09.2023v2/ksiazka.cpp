//
//  ksiazka.cpp
//  22.09.2023v2
//
//  Created by Nikodem Kusiak on 22/09/2023.
//

#include "ksiazka.hpp"
#include <iostream>
#include "Header.h"

using namespace std;

Ksiazka::Ksiazka(string t, string a, int r, float c, int i) {
    tytul = t;
    autor = a;
    rok_wydania = r;
    cena = c;
    ilosc = i;
}

void Ksiazka::dodaj_ksiazki() {
    cout << "tytul: ";
    cin >> tytul;
    cout << "autor: ";
    cin >> autor;
    cout << "rok wydania: ";
    cin >> rok_wydania;
    cout << "cena: ";
    cin >> cena;
    cout << "ilosc sztuk: ";
    cin >> ilosc;
    cout << "\nDodano!\n";
}

void Ksiazka::wypisz() {
    cout << tytul << " " << autor << " " << rok_wydania << " " << cena << "pln, " << ilosc << endl;
}
