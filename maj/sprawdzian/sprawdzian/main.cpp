#include <iostream>
#include <string>
using namespace std;
 
struct Pogoda {
    double temperatura;
    int cisnienie;
    double szansa_opadow;
};
 
float toF(Pogoda* pogoda) {
    return pogoda-> temperatura * 9 / 5 + 32;
}
 
int main() {
    Pogoda* nowysacz = new Pogoda;
    nowysacz->temperatura = 19.3;
    nowysacz->cisnienie = 2900;
    nowysacz->szansa_opadow = 65.5;
 
    cout << "Temperatura: " << nowysacz->temperatura << "°C" << endl;
    cout << "Cisnienie: " << nowysacz->cisnienie << " hPa" << endl;
    cout << "Szansa opadow: " << nowysacz->szansa_opadow << "%" << endl;
    cout << "Temperatura w F: " << toF(nowysacz) << " °F" << endl;
 
    delete nowysacz;
    cout << "\n";
    return 0;
}
