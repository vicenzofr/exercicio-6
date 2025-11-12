#include <iostream>
using namespace std;

// Use um while para percorrer de 1 a 100 e conte quantos são pares. Exiba o total.

int main()
{  
    int contador = 0;
    int num = 1;

    while(num <=  100){
        if(num % 2 ==  0 ){
            contador++;
        }
        num++;
        
    }
    cout<<"quantidade de numeros de 1 a 100  que sao pares sao de "<<contador<<endl;
        return 0;
}
