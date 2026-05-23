#include <iostream>

using namespace std;

void zamienWiersze(int** macierz, int n, int m, int wiersz1, int wiersz2) {
    if (wiersz1 < 0 || wiersz1 >= n || wiersz2 < 0 || wiersz2 >= n) {
        cout << "Niepoprawny numer wiersza!" << endl;
        return;
    }
    int* temp = macierz[wiersz1];
    macierz[wiersz1] = macierz[wiersz2];
    macierz[wiersz2] = temp;
}

int main() {
    int n, m;
    cout << "Podaj liczbe wierszy macierzy: ";
    cin >> n;
    cout << "Podaj liczbe kolumn macierzy: ";
    cin >> m;

    int** macierz = new int*[n];
    for (int i = 0; i < n; i++) {
        macierz[i] = new int[m];
    }

    srand(time(NULL));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            macierz[i][j] = rand() % 10;
        }
    }
    
    cout << "Zawartosc macierzy:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << macierz[i][j] << " ";
        }
        cout << endl;
    }

    int wiersz1, wiersz2;
    cout << "Podaj numer pierwszego wiersza do zamiany: ";
    cin >> wiersz1;
    cout << "Podaj numer drugiego wiersza do zamiany: ";
    cin >> wiersz2;
    zamienWiersze(macierz, n, m, wiersz1, wiersz2);

    cout << "Zawartosc macierzy po zamianie wierszy:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << macierz[i][j] << " ";
        }
        cout << endl;
    }

    for (int i = 0; i < n; i++) {
        delete[] macierz[i];
    }
    delete[] macierz;
    return 0;
}
