#include <iostream>
using namespace std;
int main() {
    int n;
    double liczba, 
    suma = 0;
    int srednia;
    cout << "Podaj ile liczb chcesz wczytac: ";
    cin >> n;
   for (int i = 1; i <= n; i++) {
        cout << "Podaj liczbe " << i << ": ";
        cin >> liczba;
       suma = suma + liczba;
   }
    srednia = suma / n;

    cout << "Suma liczb wynosi: " << suma << endl;
    cout << "Srednia liczb wynosi: " << srednia << endl;
    return 0;
}
