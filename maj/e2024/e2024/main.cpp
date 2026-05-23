#include <iostream>

using namespace std;

char jakaPlec(string pesel) {
    return pesel[9] % 2 == 0 ? 'K' : 'M';
}

bool czyPoprawnyPesel(string pesel) {
    int wartosci[10] = {1, 3, 7, 9, 1, 3, 7, 9, 1, 3};
    int S = 0;
    
    for(int i = 0; i < 10; i++) S += (pesel[i] - 48) * (wartosci[i]);
    
    int M = S % 10;
    int R = M == 0 ? 0 : 10 - M;
    
    return R == pesel[10] - 48 ? true : false;
}

int main() {
    setlocale(LC_CTYPE, "Polish");
    string pesel = "04210504998";
    string tempPesel;
    
    cout << "Podaj pesel: ";
    getline(cin, tempPesel);
    tempPesel != "" || tempPesel.length() == 11 ? pesel = tempPesel : pesel = pesel;
        
    cout << (jakaPlec(pesel) == 'K' ? "Kobieta\n" : "Mężczyzna\n");
    cout << "Pesel jest " << (czyPoprawnyPesel(pesel) ? "" : "nie") << "poprawny\n";
    
    return 0;
}
