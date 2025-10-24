#include <iostream>
using namespace std;

int main()
{
    string nome;
    float salario, aumento, valorTotal;

    cout<<"Digite o nome do jogador: "<<endl;
    cin>>nome;

    cout<<"Digite o valor do salario do "<<nome<<" :"<<endl;
    cin >> salario;

    if(salario >= 0 && salario <= 5000){
        aumento = 0.20;
        valorTotal = (salario * aumento) + salario;  
    }
    else if(salario >= 5001 && salario <= 15000){
        aumento = 0.1;
        valorTotal = (salario * aumento) + salario;  
    }else if(salario >=15001){
        valorTotal = salario;
    }
    else{
        cout<<"Invalido"<<endl;
    }

    cout<<"\nNome do jogador: "<<nome<<"\nSalario sem aumento: "<<salario<<"\nAumento: "<<aumento<<"\nSalario com aumento: "<<valorTotal<<endl;
}
