#include <iostream>
using namespace std;
#include <vector>

// Leia 5 nomes usando for e armazene em um vector<string>. Depois, exiba todos.

int main()
{  
    vector<string>  nomes;
    int quantidadeNomes = 5;

    cout<<"Digite os nomes por favor: "<<endl;

    for(int i = 0; i < quantidadeNomes; i++){
        string tNome;
        cin>>tNome;
        nomes.push_back(tNome);
    }
    cout<<endl;

    cout<<"Nomes armazenados sao: "<<endl;

    for(int i = 0; i < nomes.size(); i++){
        cout<<"Nome "<< i + 1<< ": "<<nomes[i]<<endl;
    }

    return 0;
}
