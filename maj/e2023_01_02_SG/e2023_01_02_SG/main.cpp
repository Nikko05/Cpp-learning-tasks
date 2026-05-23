//
//  main.cpp
//  e2023_01_02_SG
//
//  Created by Nikodem Kusiak on 15/01/2024.
//

#include <iostream>

using namespace std;

class Notatka {
private:
    static int liczba_notatek;
    int id;

protected:
    string tytul;
    string tresc;
    
public:
    Notatka(string tytul1, string tresc1) {
        liczba_notatek++;
        id = liczba_notatek;
        
        tytul = tytul1;
        tresc = tresc1;
    }
    
    void wyswietl_tytul_i_tresc() {
        cout << "Tytul: " << tytul << endl << "Tresc: " << tresc;
    }
    
    void diagnostyczna() {
        cout << endl << liczba_notatek << "; " << id << "; " << tytul << "; " << tresc << endl;
    }
};

int Notatka::liczba_notatek = 0;

int main() {
    Notatka matma("Mathematic", "geometria");
    matma.wyswietl_tytul_i_tresc();
    matma.diagnostyczna();
    
    cout << endl;
    
    Notatka polski("Polish", "lektura 1984");
    polski.wyswietl_tytul_i_tresc();
    polski.diagnostyczna();
    
    return 0;
}
