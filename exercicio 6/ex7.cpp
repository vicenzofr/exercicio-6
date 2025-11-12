#include <iostream>
using namespace std;

// Use um for para percorrer e exibir somente os pares entre 1 e 30

int main()
{  
    cout<<"Quantidade de numeros pares de 1 a 30"<<endl;
    
    for(int i  = 1; i <= 30; i++ ){
        if(i % 2 == 0 ){
            cout<<i<<""<<endl;
        }

    }

    return 0;
}
