#include <iostream>
using namespace std;

// Peça um número e gere a tabuada dele de 1 a 10 usando for.
int main()
{   
    int num;
    cout<<"Digite um numero para a tabuada de 1 a 10: "<<endl;
    cin>>num;

    for(int i = 1; i <= 10; ++i){
        int  resultado = num * i;
        cout<< num << "x" << i << "=" << resultado<<endl;
    }
}
