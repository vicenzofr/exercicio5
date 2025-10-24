#include <iostream>
using namespace std;

int main()
{
    float num;

    cout<<"Digite um numero: ";
    cin>>num;

    if(num > 80){
        cout<<"Numero é maior que 80";
    }else if(num < 25){
        cout<<"Numero é menor que 25";
    }else if(num == 40){
        cout<<"Numero é igual que 40";  
    }else{
        cout<<"Error"<<endl;
    }
}
