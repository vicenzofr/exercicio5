#include <iostream>
using namespace std;

int main()
{
    float num1;
    float num2;

    cout<<"Digite o primeiro numero: ";
    cin>>num1;
    
    cout<<"Digite o segundo numero: ";
    cin>>num2;
    
    if(num1 < num2){
        cout<<"O primeiro numero é maior que o segundo "<<endl;
    }else if(num2 < num1){
        cout<<"O segundo numero é maior que o primeiro "<<endl;
    }else {
        cout<<"Os dois numeros sao iguais"<<endl;
    }
  
}
