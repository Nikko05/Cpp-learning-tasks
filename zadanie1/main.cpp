#include <iostream>
#include <cstdlib>
#include <ctime>


using namespace std;


void searchInversion(int arr[], int n) {
    int invertionsCount = 0;
    for(int i = 0; i < n; i++) {
        for(int j = i+1; j < n; j++) {
            if (arr[i] > arr[j]) {
                invertionsCount++;
                cout << "(" << arr[i] << ", " << arr[j] << ")\n";
            }
        }
    }
    cout << "Count of invertions: " << invertionsCount;
}


int main() {
    int arr[] = {1, 2, 5, 4, 7, 12, 23, 125, 41, 78, 130};
    int n = sizeof(arr) / sizeof(arr[0]);
    searchInversion(arr, n);
}
