#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    int n = 0;
    int m = 0;
    cout << "Podaj ilosc wierszy tablicy: ";
    cin >> n;
    cout << "Podaj ilosc kolmun tablicy: ";
    cin >> m;
    
    int** tab = new int*[n];
    for(int i = 0; i < n; i++) {
        tab[i] = new int[m];
    }
}
