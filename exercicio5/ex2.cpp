#include <iostream>
using namespace std;

int main()
{
    int num;

    cout<<"Digite um numero: ";
    cin>>num;

    if(num > 0 ){
        cout<<"O numero é maior que 0";
    }else if(num < 0){
        cout<<"O numero é menor que 0";
    }else if(num == 0 ){
        cout<<"O numero é igual a 0";
    }
    else{
        cout<<"Error"<<endl;
    }
}
