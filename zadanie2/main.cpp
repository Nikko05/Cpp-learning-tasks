#include <iostream>
#include <cstdlib>
#include <ctime>


using namespace std;


void sum_arrays(int* tab1, int* tab2, int n) {
    int result;
    for(int i = 0; i < n; i++) {
        result = tab1[i] + tab2[i];
        cout << result << " ";
    }
}


void multiply_arrays(int* tab1, int* tab2, int n) {
    int result;
    for(int i = 0; i < n; i++) {
        result = tab1[i] * tab2[i];
        cout << result << " ";
    }
}


double difference_arrays(int* tab1, int n) {
    int max = tab1[0];
    int min = tab1[0];
    
    for(int i = 0; i < n; i++) {
        if(max < tab1[i]) max = tab1[i];
        else max = max;


        if(min > tab1[i]) min = tab1[i];
        else min = min;
    }
    return max - min;
}


int main() {
    int n = 5; // size arrays
    int* tab1 = new int[n] {1, 2, 3, 4, 5};
    int* tab2 = new int[n] {6, 7, 8, 9, 10};
    
    sum_arrays(tab1, tab2, n);
    cout << endl;
    multiply_arrays(tab1, tab2, n);
    cout << "\nRoznica najwiekszego i najmniejszego elementu tablicy jest rowna: " << difference_arrays(tab1, n) << endl;
}
