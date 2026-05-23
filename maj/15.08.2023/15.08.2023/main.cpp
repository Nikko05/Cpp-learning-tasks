//
//  main.cpp
//  15.08.2023
//
//  Created by Nikodem Kusiak on 15/09/2023.
//

#include <iostream>

using namespace std;

struct Cena {
    float stala;
    float zRabatem;
};

int main(int argc, const char * argv[]) {
    int** w6 = new int* [2];
    w6[0] = new int[2];
    w6[1] = new int[2];
    
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            w6[i][j] = 1;
        }
    }
    
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cout << w6[i][j] << " ";
        }
        cout << endl;
    }
    
    delete[] w6[0];
    delete[] w6[1];
    delete[] w6;
    
    // struktura statczna
    Cena bluza = {50.00, 90.00};
    cout << bluza.stala << " przeceniona na " << bluza.zRabatem << endl;
    
    //wskaznik na strukture
    Cena* wskaznik = &bluza;
    cout << (*wskaznik).stala << " przeceniony na " << wskaznik -> zRabatem << endl;
    
    // struktura dynamiczna
    Cena* w1 = new Cena;
    w1 -> stala = 23.01;
    (*w1).zRabatem = 15.99;
    cout << w1 -> stala << " przeceniony na " << w1 -> zRabatem << endl;
    
    
    cout << endl;
    return 0;
}
