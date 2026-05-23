//
//  main.cpp
//  e2022_06_02_SG
//
//  Created by Nikodem Kusiak on 14/01/2024.
//

#include <iostream>

using namespace std;

class Osoba {
private:
    int id;
    string imie;
    
public:
    static int licznikInstancji;
    
    Osoba() {
        id = 0;
        imie = "";
        licznikInstancji++;
    }
    
    Osoba(int id1, string imie1) {
        id = id1;
        imie = imie1;
        licznikInstancji++;
    }
    
    //konstruktor kopiujacy
    Osoba(const Osoba &osoba1) {
        id = osoba1.id;
        imie = osoba1.imie;
        licznikInstancji++;
    }
    
    ~Osoba() {
        licznikInstancji--;
    }
    
    void wypiszDane(string imie2) {
        if(imie2 != "") cout << "Czesc " << imie2 << ", mam na imie " << imie << ".\n";
        else cout << "Brak danych." << endl;
    }
};

int Osoba::licznikInstancji = 0;

int main() {
    
    Osoba osoba1(1, "Adam");
    osoba1.wypiszDane("adamereczek");
    
    return 0;
}
