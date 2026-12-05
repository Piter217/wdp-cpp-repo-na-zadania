#include <iostream>
using namespace std;
int main() {
    int a;
    int b;
    cout<<"podaj pierwszą liczbę: "<<endl;
    cin>>a;
    cout<<"podaj drugą liczbę: "<<endl;
    cin>>b;
    if(a>b){
        cout<<"większa liczba: "<<a<<endl;
        cout<<"mniejsza liczba: "<<b<<endl;
        cout<< a<<">"<<b<<endl;
    }
    else if(a<b){
        cout<<"większa liczba: "<<b<<endl;
        cout<<"mniejsza liczba: "<<a<<endl;
        cout<< a<<"<"<<b<<endl;
    }
    else{
        cout<<"liczby są równe"<<endl;
        cout<< a<<"=="<<b<<endl;
    }
      return 0;
}
