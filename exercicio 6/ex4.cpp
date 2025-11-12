#include <iostream>
using namespace std;

// Monte um menu usando while com 3 opções:
// 1 - Olá
// 2 - Bom Dia
// 3 - Sair
// O menu deve repetir enquanto a opção não for 3.
int main()
{  
    int opcao = 0;
    
    while(opcao != 3){
        cout<<"== Menu == "<<endl;
        cout<<"1 - Olá"<<endl;
        cout<<"2 - Bom dia"<<endl;
        cout<<"3 - Sair"<<endl;
        cout<<"Escolha uma opcao: "<<endl;
        cin>>opcao;

        switch(opcao){
            case 1:
                cout<<"Olá"<<endl;
                break;
            case 2:
                cout<<"Bom dia"<<endl;
                break;
            case 3:
                
                break;
            default:
                cout<<"Opcao invalida"<<endl;
                break;
        }
    cout<<endl;
    }
}
