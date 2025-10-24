#include <iostream>
using namespace std;

// class classesAps{
//     public: 
//         string tipo;
//         int valor;
        
// }
int main()
{
    string hospede, classe;
    int diaria, valorDiarias, diarias, tipo;
    float  consumacao, total;
    float taxaServico = 0.10;

    cout<<"Digite o nome do hospede: "<<endl;
    cin >> hospede;

    cout<<"Digite a quantidade de diarias: "<<endl;
    cin >> diarias;

    cout<<"Digite o valor da consumacao: "<<endl;
    cin >> consumacao;

    cout<<"Digite qual o tipo de classe: \n1- A \n2- B \n3- C \n4- D"<<endl;
    cin >> tipo;

    if(tipo == 1){
        diaria = 150;
        classe = "A";
        valorDiarias = diarias * diaria;
        total = consumacao + taxaServico + valorDiarias; 
    }
    else if(tipo == 2){
        diaria = 100;
        classe = "B";
        valorDiarias = diarias * diaria;
        total = consumacao + taxaServico + valorDiarias; 
    }
    else if(tipo == 3){
        diaria = 75;
        classe = "C";
        valorDiarias = diarias * diaria;
        total = consumacao + taxaServico + valorDiarias; 
    }
    else if(tipo == 4){
        diaria = 50;
        classe = "D";
        valorDiarias = diarias * diaria;
        total = consumacao + taxaServico + valorDiarias; 
    }
    else{
        cout<<"INVALIDO"<<endl;
    }

    cout<<"Nome do hospede: "<<hospede<<"\nQuantidade de diarias: "<<diarias<<"\nTipo da Classe: "<<classe<<"\nValor da consumacao: "<<consumacao<<"\nValor total: "<<total<<endl;




}
