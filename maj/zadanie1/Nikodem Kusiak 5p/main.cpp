//
//  main.cpp
//  zadanie1
//
//  Created by Nikodem Kusiak on 15/09/2023.
//

#include <iostream>

using namespace std;

int main() {
    //zadanie 1
    cout << "------ zadanie 1 ------\n";
    float zmienna;
    float *wskaznik;
    
    wskaznik = &zmienna;
    *wskaznik = 99.99;
    cout << zmienna << endl << endl;
    
    //zadanie 2
    cout << "------ zadanie 2 ------\n";
    float tab[5] = {4, 7, 18, 8, 3};
    float *tablica = new float[5];

    for (int i = 0; i < 5; i++) {
        tablica[i] = tab[i];
    }

    cout << "Zawartość tablicy:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << tablica[i] << " ";
    }
    cout << endl << endl;

    delete[] tablica;

    //zadanie 3
    cout << "------ zadanie 3 ------\n";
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
    
    //zadanie 4
    cout << "------ zadanie 4 ------\n";
    
    struct Pizza {
        string companyName;
        float diameterOfPizza;
        float weightOfPizza;
    };
    
    Pizza w1;
    
    cout << "Podaj nazwe firmy: ";
    cin >> w1.companyName;
    cout << "Podaj srednice pizzy(cm): ";
    cin >> w1.diameterOfPizza;
    cout << "Podaj wage pizzy(kg): ";
    cin >> w1.weightOfPizza;
    
    cout << "Nazwa firmy: " << w1.companyName << ", srednica: " << w1.diameterOfPizza << "cm, waga pizzy: " << w1.weightOfPizza << "cm\n";
    
    //zadanie 5
    cout << "------ zadanie 5 ------\n";
        
    Pizza* w2 = new Pizza;
    cout << "Podaj nazwe firmy: ";
    cin >> w2 -> companyName;
    cout << "Podaj srednice pizzy: ";
    cin >> w2 -> diameterOfPizza;
    cout << "Podaj wage pizzy: ";
    cin >> w2 -> weightOfPizza;
    
    cout << "Nazwa firmy: "<< w2 -> companyName << ", srednica: " << w2 -> diameterOfPizza << "cm, waga pizzy: " << w2 -> weightOfPizza << "kg\n";
    
    delete w2;
    return 0;
}
