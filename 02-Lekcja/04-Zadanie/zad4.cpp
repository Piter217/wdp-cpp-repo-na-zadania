#include <iostream>
using namespace std;
int main() {
   int sekundy;
    cout<<"podaj liczbę sekund"<<endl;
    cin>>sekundy;
    int minuty=sekundy/60;
    int reszta=sekundy%60;
    cout<<"minuty: "<<minuty<<" sekundy: "<<reszta<<endl;
      return 0;
}
