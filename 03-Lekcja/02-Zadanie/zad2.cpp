#include <iostream>
using namespace std;
int main() {
    int a;
    cout<<"podaj pierwszą liczbę: "<<endl;
    cin>>a;
    char znak;
    cout<<"podaj znak: "<<endl;
    cin>>znak;
    int b;
    cout<<"podaj drugą liczbę: "<<endl;
    cin>>b;
    if(znak=='+'){
        cout<<"wynik: "<<a+b<<endl;
    }
    else if(znak=='-'){
        cout<<"wynik: "<<a-b<<endl;
    }
    else if(znak=='*'){
        cout<<"wynik: "<<a*b<<endl;
    }
    else if(znak=='/'){
        if(b==0){
            cout<<"Niemożna dzielić przez zero!"<<endl;
        }
        else{
        cout<<"wynik: "<<a/b<<endl;
    }
    }    
    else if(znak=='%'){
        if(b==0){
            cout<<"Niemożna dzielić przez zero!"<<endl;
        }
        else{
        cout<<"wynik: "<<a%b<<endl;
        }
    }
    else{
        cout<<"niepodano odpowiedniego znaku"<<endl;
    }
      return 0;
}
