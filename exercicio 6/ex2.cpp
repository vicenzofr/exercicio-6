#include <iostream>
using namespace std;

// Peça ao usuário para digitar uma senha (string). Enquanto a senha não for "1234", continue pedindo
// novamente. Quando acertar, exiba “Acesso permitido”.
int main()
{  
    string senha = "1234";

    while(true){
        string senhaTentativas;
        cout<<"Favor Digitar a senha: "<<endl;
        cin>>senhaTentativas;

        if(senhaTentativas == senha){
            cout<<"Senha correta, bem vindo ao sistema"<<endl;
            break;
        }
        else{
            cout<<"Tente novamente."<<endl;
        }
    }
}
