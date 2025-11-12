#include <iostream>
using namespace std;

// Escreva um programa que leia números do usuário usando while. A leitura deve parar quando o
// usuário digitar um número negativo. Ao final, mostre a soma dos números digitados.
int main()
{  
    int num;
    int soma = 0;

    cout<<"Digite numeros inteiros (numeros negativos para parar): "<<endl;

    while(true){
        cout<<"Numero: "<<endl;
        cin>>num;

        if(num < 0 ){
            break;
        }
        soma += num;
    }

    cout<<"Soma dos numeros digitados sao: "<<soma<<endl;
    return 0;
}
