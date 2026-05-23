#include <iostream>
using namespace std;

class Student {
public:
    string imie = "";
    string nazwisko = "";
    int wiek;
    int klasa;

    void getData() {
        cout << "Wpisz dane ucznia:" << endl;
        cin >> imie;
        cin >> nazwisko;
        cin >> wiek;
        cin >> klasa;
    }

    void showData() {
        cout << "Uczeń: " << imie << " " << nazwisko << " " << wiek << " " << klasa << endl;
    }
};

int main() {
    Student s1;
    s1.getData();
    s1.showData();

    return 0;
}
