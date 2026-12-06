#include <iostream>
using namespace std;
int main() {
  int a, b, c, d, e;
    int niedostateczne=0;
    cout << "Podaj pierwszą ocene: "<<endl;
    cin>>a;
    cout << "Podaj drugą ocene: "<<endl;
    cin>>b;
    cout << "Podaj trzecią ocene: "<<endl;
    cin>>c;
    cout << "Podaj czwartą ocene: "<<endl;
    cin>>d;
    cout << "Podaj piątą ocene: "<<endl;
    cin>>e;
  int średnia_ocen=(a+b+c+d+e)/5;
    cout<<"Srednia ocen= "<<średnia_ocen<<endl;
     if (a == 1) {
        niedostateczne++;
    }
    if (b == 1) {
        niedostateczne++;
    }
    if (c == 1) {
        niedostateczne++;
    }
    if (d == 1) {
        niedostateczne++;
    }
    if (e == 1) {
        niedostateczne++;
    }
    cout << "Liczba ocen niedostatecznych: " << niedostateczne << endl;
      return 0;
}
