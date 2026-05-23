#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

void wypelnijTabliceLosowymi(int** tablica, int n, int m, int x) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            tablica[i][j] = rand() % (x + 1);
        }
    }
}
void wyswietlTablice(int** tablica, int n, int m) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << tablica[i][j] << " ";
        }
        cout << endl;
    }
}
void znajdzMinMax(int** tablica, int n, int m, int& minVal, int& maxVal) {
    minVal = tablica[0][0];
    maxVal = tablica[0][0];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (tablica[i][j] < minVal) {
                minVal = tablica[i][j];
            }
            if (tablica[i][j] > maxVal) {
                maxVal = tablica[i][j];
            }
        }
    }
}
int main() {
    srand(time(NULL));
    int n, m, x;
    cout << "Podaj liczbe wierszy tablicy: ";
    cin >> n;
    cout << "Podaj liczbe kolumn tablicy: ";
    cin >> m;
    cout << "Podaj gorna granice zakresu losowania: ";
    cin >> x;
    
    int** tablica = new int*[n];
    for (int i = 0; i < n; i++) {
        tablica[i] = new int[m];
    }
    
    wypelnijTabliceLosowymi(tablica, n, m, x);
    
    cout << "Zawartosc tablicy:" << endl;
    wyswietlTablice(tablica, n, m);
    
    int minVal, maxVal;
    znajdzMinMax(tablica, n, m, minVal, maxVal);
    cout << "Najmniejsza wartosc: " << minVal << endl;
    cout << "Najwieksza wartosc: " << maxVal << endl;
    
    for (int i = 0; i < n; i++) {
        delete[] tablica[i];
    }
    delete[] tablica;
    
    return 0;
}
