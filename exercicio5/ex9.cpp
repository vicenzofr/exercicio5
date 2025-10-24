#include <iostream>
using namespace std;

class Car{
    public:
        string nameCar;
        float valueCar;
        int year;
};

int main()
{
    Car car1;
    car1.nameCar = "Sw4";
    car1.valueCar = 500000;
    car1.year = 2024;

    Car car2;
    car2.nameCar = "Hb20";
    car2.valueCar = 50000;
    car2.year = 2017;

    Car car3;
    car3.nameCar = "Kwid";
    car3.valueCar = 30000;
    car3.year = 2020;

    int escolha;
    float desconto;
    float valorTotal;
    float valorDesconto;

    cout<<"=== BEM VINDO AO CARANGO VELHO ==="<<endl;
    cout<<"Temos algumas opcoes de carros abaixo:"<<endl;
    cout<<"1- Sw4 :"<<car1.valueCar<<"\n2- Hb20 :"<<car2.valueCar<<"\n3- Kwid: "<<car3.valueCar<<endl;
    cin >> escolha;
    
    Car carroEscolhido;

    if (escolha == 1)
        carroEscolhido = car1;
    else if (escolha == 2)
        carroEscolhido = car2;
    else if (escolha == 3)
        carroEscolhido = car3;
    else {
        cout << "Invalido" << endl;
        return 0;
    }
    
    if(carroEscolhido.year <= 2000 ){
        desconto = 0.12;
        valorDesconto = carroEscolhido.valueCar * desconto; 
        valorTotal = carroEscolhido.valueCar - valorDesconto;
    }
    else if(carroEscolhido.year > 2000){
        desconto = 0.07;
        valorDesconto = carroEscolhido.valueCar * desconto; 
        valorTotal = carroEscolhido.valueCar - valorDesconto;
    }
    else{
        cout<<"Invalido"<<endl;
    }

    cout<<"Carro: "<<carroEscolhido.nameCar<<"\nValor do carro: "<<carroEscolhido.valueCar<<"\nTotal de desconto: "<<valorDesconto<<"\nValor do carro com desconto: "<<valorTotal<<endl;
}
