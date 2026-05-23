#include <iostream>
#include <string>

using namespace std;

class Jedzenie {
private:
    double Wartosc_odzywcza;

public:
    Jedzenie() : Wartosc_odzywcza(0.0) {
        ustawWartoscOdzywcza(200.5);
    }

    double odczytajWartoscOdzywcza() const {
        return Wartosc_odzywcza;
    }

private:
    void ustawWartoscOdzywcza(double wartosc) {
        Wartosc_odzywcza = wartosc;
    }

public:
    virtual void WyswietlDane() const {
        cout << "Wartosc odzywcza: " << odczytajWartoscOdzywcza() << " kcal" << endl;
    }
};

class Owoc : public Jedzenie {
protected:
    string smak;
    string kolor;

public:
    Owoc() : smak("Słodki"), kolor("Czerwony") {}

    void WyswietlDane() const override {
        Jedzenie::WyswietlDane();
        cout << "Smak: " << smak << endl;
        cout << "Kolor: " << kolor << endl;
    }
};

class Winogrona : public Owoc {
private:
    int ilosc_winogron;
    bool czy_posiada_pestki;

public:
    Winogrona(int ilosc, bool posiadaPestki) : ilosc_winogron(ilosc), czy_posiada_pestki(posiadaPestki) {}

    void WyswietlDane() const override {
        Owoc::WyswietlDane();
        cout << "Ilosc winogron: " << ilosc_winogron << endl;
        cout << "Czy posiada pestki: " << (czy_posiada_pestki ? "Tak" : "Nie") << endl;
    }
};

class Jablko : public Owoc {
private:
    string odmiana_jablka;
    string kraj_pochodzenia;

public:
    Jablko(const string& odmiana, const string& kraj) : odmiana_jablka(odmiana), kraj_pochodzenia(kraj) {}

    void WyswietlDane() const override {
        Owoc::WyswietlDane();
        cout << "Odmiana jablka: " << odmiana_jablka << endl;
        cout << "Kraj pochodzenia: " << kraj_pochodzenia << endl;
    }
};

int main() {
    Jablko jablko("Antonowka", "Polska");
    Winogrona winogrona(100, false);

    jablko.WyswietlDane();
    cout << endl;
    winogrona.WyswietlDane();

    return 0;
}
