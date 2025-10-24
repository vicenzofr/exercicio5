#include <iostream>
using namespace std;

int main()
{
    string senha;
    const string senhaCorreta= "Batata frita";
    cout<<"Digite a sua senha: ";
    getline(cin, senha);

    if(senha == senhaLiberacao){
        cout<<"Acesso liberado"<<endl;
    }else{
        cout<<"Você não tem acesso ao sistema"s<<endl;
    }
}
