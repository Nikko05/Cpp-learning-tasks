#include <iostream>

using namespace std;

void losowanie(double* tab, int n) {
    srand((unsigned)time(NULL));
    for(int i = 0; i < n; i++) {
        tab[i] = (double)(rand() % 1000)/1000;
    }
}

void drukowanie(double* tab, int n) {
    for (int i = 0; i < n; i++) {
        cout << tab[i] << endl;
    }
}

int minimum(double* tab, int n) {
    int index = 0;
    double liczba = 2;
    
    for(int i = 0; i < n; i++) {
        if (tab[i] < liczba) liczba = tab[i];
    }
    
    for(int i = 0; i < n; i++) {
        if(liczba == tab[i]) index = i;
    }

    return index;
}

int main() {
    double t[10] = { 0., 0., 0., 0., 0., 0., 0., 0., 0., 0.};
    drukowanie(t, 10);
    losowanie(t, 10);
    drukowanie(t, 10);
    cout << "Index minimum: " << minimum(t, 10) << endl;
    return 0;
}
