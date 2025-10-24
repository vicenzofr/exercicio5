#include <iostream>
using namespace std;

int main()
{
    float num;
    cout<<"Digite um numero: "<<endl;
    cin >> num;

    if(num >= 100 && num <=200){
        cout<<"Esse numero esta entre 100 e 200"<<endl;
    }else{
        cout<<"Esse numero nao esta entre 100 e 200"<<endl;
    }
}
