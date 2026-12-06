#include <iostream>
using namespace std;
int main() {
    double liczba;
    int suma=0;
    int min, max;
    int ile=0;
    cout << "Podaj liczbe: ";
        cin >> liczba;
    min=liczba;
    max=liczba;
    while(liczba!=0){
        suma=suma+liczba;
        ile++;
        if (liczba > max) {
            max = liczba;
        }
        if (liczba < min) {
            min = liczba;
            min!=0;
        }
        cout << "Podaj liczbe: ";
        cin >> liczba;
    }
    double srednia = (double)suma / ile;

    cout << "Najwieksza liczba: " << max << endl;
    cout << "Najmniejsza liczba: " << min << endl;
    cout << "Suma: " << suma << endl;
    cout << "Srednia: " << srednia << endl;

    
    return 0;
}
