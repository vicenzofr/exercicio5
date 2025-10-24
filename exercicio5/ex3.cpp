#include <iostream>
using namespace std;

int main()
{
    int num;

    cout<<"Digite um numero: ";
    cin>>num;

    float par = (num/2);
    
    if (num % 2 == 0) {
        cout << "O numero é par"<< endl;
    } else if (num % 2 != 0) {
        cout << "O numero é impar"<<endl;
    } else {
        cout << "Error" << endl;
    }
}
