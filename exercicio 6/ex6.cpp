#include <iostream>
using namespace std;

// Use um for para somar todos os números entre 1 e 50 e exiba o total.

int main()
{   
    int soma = 0;


    for(int i = 1; i <= 50; i++){
        int resultado = soma += i;
         cout<<soma <<"+"<< i<<" = "<< resultado<<endl;
    }
   
}
