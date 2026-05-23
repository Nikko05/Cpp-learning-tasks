//
//  main.cpp
//  cwiczenia_do_egzaminu
//
//  Created by Nikodem Kusiak on 07/01/2024.
//

#include <iostream>

using namespace std;

class Sortowanie {
private:
    int tab[10] = {};
    int podana_liczba;
    int najwieksza;
    int index_najwiekszej_liczby;
    int temp;
    int x = 0;
    
    void najwieksza_liczba(int n) {
        najwieksza = tab[n];
        for(int i = n; i < 10; i++) {
            if(najwieksza <= tab[i]) {
                najwieksza = tab[i];
                index_najwiekszej_liczby = i;
            }
        }
    }
    
public:
    void uzupelnij_dane() {
        for(int i = 0; i < 10; i++) {
            cout << "Podaj liczbe nr " << i + 1 << ": ";
            cin >> podana_liczba;
            tab[i] = podana_liczba;
        }
    }

    void posortuj() {
        
        for(int j = 0; j < 9; j++) {
            najwieksza_liczba(x);
            temp = tab[j];
            tab[j] = najwieksza;
            tab[index_najwiekszej_liczby] = temp;
            x++;
        }
    }
    
    void wyswietl_dane() {
        for(int i = 0; i < 10; i++) {
            cout << tab[i] << ", ";
        }
    }
};

int main() {
    cout << "Program bedzie sortowal liczby w 10 elemnetowej tablicy.\n";
    Sortowanie s;
    s.uzupelnij_dane();
    s.wyswietl_dane();
    s.posortuj();
    cout << endl;
    s.wyswietl_dane();
    
    cout << endl;
    return 0;
}
