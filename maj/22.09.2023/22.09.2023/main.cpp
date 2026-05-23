//
//  main.cpp
//  22.09.2023
//
//  Created by Nikodem Kusiak on 22/09/2023.
//

#include <iostream>

using namespace std;

class Miasto {
    static string wojewodztwo;
public:
    string nazwa;
    int ilosc_mieszkancow;
    float obwod_miasta;
    
    static void wypisz_wojewodztwo() {
        cout << wojewodztwo << endl;
    }
    
    static void wpisz_wojewodztwo(string w) {
        wojewodztwo = w;
    }
    
    inline int zaokr_obw() {
        return round(obwod_miasta);
    }
    
} ns, kr;

string Miasto::wojewodztwo = "Malopolskie";

void porownaj(Miasto &m1, Miasto *m2) {
    cout << "Wiecej miszkancow jest w miescie: ";
    if (m1.ilosc_mieszkancow > m2 -> ilosc_mieszkancow) {
        cout << m1.nazwa;
    }
    else cout << m2 -> nazwa;
}

int main() {
    ns.nazwa = "Nowy Sacz";
    kr.nazwa = "Krakow";
    
    //cout << ns.nazwa << " " << ns.wojewodztwo << endl;
    //Miasto::wojewodztwo = "Wielkopolskie";
    //cout << kr.nazwa << " " << kr.wojewodztwo << endl;
    
    Miasto::wypisz_wojewodztwo();
    Miasto::wpisz_wojewodztwo("malopolskie");
    cout << ns.nazwa << endl;
    
    ns.wypisz_wojewodztwo();
    
    ns.obwod_miasta = 42.3;
    cout << ns.zaokr_obw() << endl;
    
    Miasto zakopane;
    //Miasto* zk = &zakopane;
    Miasto* zk = new Miasto;
    zk -> nazwa = "Zakopane";
    zk -> obwod_miasta = 40.95;
    zk -> ilosc_mieszkancow = 27100;
    
    ns.ilosc_mieszkancow = 25000;
    
    porownaj(ns, zk);
    
    
    cout << endl;
    return 0;
}
