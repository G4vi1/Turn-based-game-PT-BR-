#include <iostream>
#include <string>
//Bibliotecas de C
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <clocale>
#include "personagem.hpp"
#include "batalha.hpp"

using namespace std;


int main()
{
    setlocale(LC_ALL, "pt_BR.UTF-8");
    personagem *p_escolha = nullptr;
    personagem *p_vilao = nullptr;                                                                                                                                                  
    p_vilao = &leviathan;
    int escolha;
    cout << "Selecione seu personagem: " << endl << "1-Arcanjo" << endl << "2-Cavaleiro Branco" << endl << "3-Intercessor" << endl;
    cout << "Escolha: ";
    cin >> escolha;
    while(escolha < 1 || escolha > 3){
        cout << "Opcao invalida, escolha somente 1, 2 ou 3" << endl;
        cin >> escolha;
    }
    switch(escolha){
        case 1:
            p_escolha = &arcanjo;
        break;
        case 2:
            p_escolha = &cavaleiro;
        break;
        case 3:
            p_escolha = &intercessor;
        break;
        default:
            cout << "Opcao invalida" << endl;
        return 1;
    }
    
    batalha(p_escolha, p_vilao);
    return 0;
}