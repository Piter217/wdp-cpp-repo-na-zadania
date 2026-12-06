#include <iostream>
using namespace std;
int main() {
    int a;
    cout<<"podaj pierwszą liczbę: "<<endl;
    cin>>a;
    int b;
    cout<<"podaj drugą liczbę: "<<endl;
    cin>>b;
    if(b==0){
        cout<<"nie można dzielić przez zero!"<<endl;
    }
    else if(a%b==0){
        cout<<"Pierwsza liczba jest podzielna przez drugą!"<<endl;
    }
    else{
        cout<<"pierwsza liczba nie jest podzielna przez drugą:( "<<endl;
    }
      return 0;
}
