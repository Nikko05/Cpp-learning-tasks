//
//  Header.h
//  22.09.2023v2
//
//  Created by Nikodem Kusiak on 22/09/2023.
//

#ifndef Header_h
#define Header_h

#include <iostream>

using namespace std;

class Ksiazka {
    string tytul;
    string autor;
    int rok_wydania;
    float cena;
    int ilosc;
public:
    Ksiazka(string="x", string="x", int=123, float=12.23, int=12);
    
    void dodaj_ksiazki();
    void wypisz();
    
};

#endif /* Header_h */
