#include <iostream>
using namespace std;
#include <vector>


// Peça ao usuário para preencher um vetor de 10 posições. Use for para contar quantos são maiores que 100 e imprima os valores
int main()
{  
    vector<int> num;
    int quantidadeNum = 10;
    int contador = 0;

    cout<<"Digite os valores por favor: "<<endl;

    for(int i = 0; i < quantidadeNum; i ++){
        int tNum;
        cin>>tNum;
        num.push_back(tNum);
    }

    cout<<endl;

    for(int i = 0; i< num.size(); i++){
        if(num[i] > 100){
            contador++;
        }
    }

    cout<<"Quantidade de numeros maiores que 100: "<<contador<<endl;

    cout<<endl;

   cout << "Os numeros armazenados maiores que 100 sao:" << endl;
    for (int i = 0; i < num.size(); i++) {
        if (num[i] > 100) {
            cout << num[i] << endl;
        }
    }
    
    return 0;

}
