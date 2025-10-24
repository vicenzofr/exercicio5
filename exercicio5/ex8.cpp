#include <iostream>
using namespace std;

class Produtos{
    public: 
    string nomeProduto;
    float valorProduto;
};

int main()
{
    Produtos produto1;
    produto1.nomeProduto = "Mesa";
    produto1.valorProduto = 300;

    Produtos produto2;
    produto2.nomeProduto = "Teclado";
    produto2.valorProduto = 100;

    Produtos produto3;
    produto3.nomeProduto = "Mouse";
    produto3.valorProduto = 90;

    int escolha;
    float lucro;
    float valorTotal;

    cout<<"Escolha qual produto quer saber qual sera o lucro dele na venda:"<<endl;
    cout<<"1- Mesa \n2-Teclado \n3- Mouse\n";
    cin>>escolha;

    Produtos produtoEscolhido;

    if (escolha == 1)
        produtoEscolhido = produto1;
    else if (escolha == 2)
        produtoEscolhido = produto2;
    else if (escolha == 3)
        produtoEscolhido = produto3;
    else {
        cout << "Invalido" << endl;
        return 0;
    }

    if(produtoEscolhido.valorProduto < 20 )
    {
        lucro = produtoEscolhido.valorProduto * 0.45;
        valorTotal = lucro + produtoEscolhido.valorProduto;
    }
    else if( produtoEscolhido.valorProduto > 20){
        lucro = produtoEscolhido.valorProduto * 0.30;
        valorTotal = lucro + produtoEscolhido.valorProduto;
    }
    else{
        cout<<"Invalido"<<endl;
    }

    cout<<"\nProduto: "<<produtoEscolhido.nomeProduto<<"\nValor de compra: "<<produtoEscolhido.valorProduto<<"\nValor do Lucro: "<<lucro<<"\nValor de venda: "<<valorTotal<<endl;
   
    return 0;

}
