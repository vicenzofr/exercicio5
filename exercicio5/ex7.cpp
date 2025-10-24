#include <iostream>
using namespace std;

int main()
{
    float salarioMinimo = 1500;
    float salarioFuncionario;
    float reajuste1 = salarioMinimo * 3;
    float reajuste2 = salarioMinimo * 10;
    float reajuste3 = salarioMinimo * 20;

    while(true){
        cout << "\nDigite o salario do funcionario (ou 0 para sair): ";
        cin >> salarioFuncionario;

        if (salarioFuncionario == 0) {
            cout << "Encerrando o programa..." << endl;
            break;
        }

        float reajuste;
        float valorAtual;

        if (salarioFuncionario < reajuste1) {
            reajuste = salarioMinimo * 0.5;
        } else if (salarioFuncionario < reajuste2) {
            reajuste = salarioMinimo * 0.2;
        } else if (salarioFuncionario < reajuste3) {
            reajuste = salarioMinimo * 0.15;
        } else {
            reajuste = salarioMinimo * 0.1;
        }

        valorAtual = salarioFuncionario + reajuste;

        cout << "Reajuste de R$ " << reajuste<< "\nNovo salario: R$ " << valorAtual << endl;
    }

    return 0;
}
    

