#include <iostream>
#include <string>

using namespace std;

/*
*****************************************************************
nazwa funkcji:             jakaPlaca
opis funkcji:              funkcja sprawdza po PESELu czy osoba jest kobietą mężczyzną
perametry:                 pesel - przekazuje numer PESEL
zwracany typ i opis:       zwraca znak (char) 'K' jeśli osoba jest kobietą a 'M' jeśli mężczyzną
autor:                     12345678909
*****************************************************************
*/
char jakaPlec(string pesel) {
    if(pesel[9] % 2 == 0) {
        return 'K';
    }
    else {
        return 'M';
    }
}

/*
*****************************************************************
nazwa funkcji:             czyPoprawnyPesel
opis funkcji:              funkcja sprawdza poprawność PESLu
perametry:                 pesel - przekazuje numer PESEL
zwracany typ i opis:       zwraca wartość logiczną true lub false w zależności od tego czy PESEL jest poprawny
autor:                     12345678909
*****************************************************************
*/
bool czyPoprawnyPesel(string pesel) {
    int S = 0;
    int M = 0;
    int G = 0;
    int wartosci[10] = {1, 3, 7, 9, 1, 3, 7, 9, 1, 3};
    int tabPesel[11] = {};
    
    for(int i = 0; i < 11; i ++) tabPesel[i] = pesel[i] - '0';
    
    
    for(int i = 0; i < 10; i ++) {
        tabPesel[i] *= wartosci[i];
        S += tabPesel[i];
    }
    
    M = S % 10;
    if (M == 0) G = 0;
    else G = 10 - M;
    
    if (G == tabPesel[10]) return true;
    else return false;
}

int main() {
    string pesel = "04210504998";
    string tempPesel;
    
    cout << "Podaj numer PESEL: ";
    getline(cin, tempPesel);
    if(tempPesel != "" && tempPesel.length() == 11) {
        pesel = tempPesel;
    } else {
        cout << "Pesel niepoprawny lub jego brak, uzyje domyslnego.";
    }
    
    if(jakaPlec(pesel) == 'K') cout << "Kobieta\n" << endl;
    else cout << "Mezczyzna\n";
    if(czyPoprawnyPesel(pesel)) cout << "Pesel jest poprawny.\n";
    else cout << "Pesel jest niepoprawny.\n";
    
    cin.get();

    return 0;
}
