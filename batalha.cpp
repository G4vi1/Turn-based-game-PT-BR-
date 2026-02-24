#include "batalha.hpp"
#include <iostream>
#include <string>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <clocale>

using namespace std;

int menu(int action){
    int n;
    cout << "Você deseja atacar(digite 1) ou defender(2)?" << endl;
    cin >> n;
    while(n!= 1 && n!= 2){
        cout << "Opcao invalida, escolha somente 1 ou 2" << endl;
        cin >> n;
    }
    return n;
}

int mana_use(personagem* p_escolha, int custo){
    if(custo > p_escolha->mana_lim->mana_atual){
        cout << "Mana insuficiente" << endl;
        return 0;
    }else{
        p_escolha->mana_lim->mana_atual -= custo;
        return 1;
    }
}

void executa_move(int choice, personagem* p_escolha, personagem* p_vilao){
    int custo;
    int ata, ata_v, dano, def = 0, def_v, dano_sofrido, def_inimiga;
    float bonus = 1.3;
    bool defendeu = false;
    switch (choice){
        case 1:
            custo = p_escolha->habilidade_n->habilidade_v->custo->custo_f;
            if(mana_use(p_escolha, custo) == 0){
                return;
            }
            cout << p_escolha->nome.c_str() << " escolheu usar a habilidade " << p_escolha->habilidade_n->nome_ataque_f.c_str() << endl;
            ata = p_escolha->habilidade_n->habilidade_v->ata_f;
            def_v = p_vilao->defesa * p_vilao->esquiva;
            dano = ata - def_v;
            if(dano < 0){
                dano = 0;
            }
            p_vilao->vida -= dano;
            cout << p_escolha->nome.c_str() << "atacou " <<  p_vilao->nome.c_str() << "e causou " << dano << "de dano" << endl;
            cout << p_vilao->nome.c_str() << " tem " << p_vilao->vida << " de vida" << endl;
        break;
        case 2:
            custo = p_escolha->habilidade_n->habilidade_v->custo->custo_m;
            if(mana_use(p_escolha, custo) == 0){
                return;
            }
            cout << p_escolha->nome.c_str() << " escolheu usar a habilidade " << p_escolha->habilidade_n->nome_ataque_m.c_str() << endl;
            ata = p_escolha->habilidade_n->habilidade_v->ata_m;
            def_v = p_vilao->defesa * p_vilao->esquiva;
            dano = ata - def_v;
            if(dano < 0){
                dano = 0;
            }
            p_vilao->vida -= dano;
            cout << p_escolha->nome.c_str() << "atacou " <<  p_vilao->nome.c_str() << "e causou " << dano << "de dano" << endl;
            cout << p_vilao->nome.c_str() << " tem " << p_vilao->vida << " de vida" << endl;
        break;
        case 3:
            custo = p_escolha->habilidade_n->habilidade_v->custo->custo_s;
            if(mana_use(p_escolha, custo) == 0){
                return;
            }
            cout << p_escolha->nome.c_str() << " escolheu usar habilidade " << p_escolha->habilidade_n->nome_ataque_s.c_str() << endl;
            printf("%s escolheu usar a habilidade %s\n", p_escolha->nome.c_str(), p_escolha->habilidade_n->nome_ataque_s.c_str());
            ata = p_escolha->habilidade_n->habilidade_v->ata_s;
            def_v = p_vilao->defesa * p_vilao->esquiva;
            dano = ata - def_v;
            if(dano < 0){
                dano = 0;
            }
            p_vilao->vida -= dano;
            printf("%s atacou %s e causou %d de dano\n", p_escolha->nome.c_str(), p_vilao->nome.c_str(), dano);
            printf("%s tem %d de vida\n", p_vilao->nome.c_str(), p_vilao->vida);
        break;
        case 4:
            custo = p_escolha->habilidade_n->habilidade_v->custo->custo_move;
            if(mana_use(p_escolha, custo) == 0){
                return;
            }
            printf("%s escolheu usar a habilidade %s\n", p_escolha->nome.c_str(), p_escolha->habilidade_n->nome_move.c_str());
            //Elaborar o sistema de move buff/debuff depois (p_escolha->habilidade_n->habilidade_v->move)
        break;
        default:
            printf("Opcao invalida, escolha somente 1, 2, 3 ou 4\n");
        break;
    }
}

void batalha(personagem* p_escolha, personagem* p_vilao){
    int choice, custo, ata, def = 0, def_v, dano, dano_sofrido;
    float bonus = 1.3;
    bool defendeu = false;
    while(p_escolha->vida > 0 && p_vilao->vida > 0){
        //Turno do jogador
        choice = menu(0);
        switch (choice){
            case 1:
                printf("Escolha sua ação:\n1- %s\n2- %s\n3- %s\n4- %s\n", p_escolha->habilidade_n->nome_ataque_f.c_str(), p_escolha->habilidade_n->nome_ataque_m.c_str(), p_escolha->habilidade_n->nome_ataque_s.c_str(), p_escolha->habilidade_n->nome_move.c_str());
                cin >> choice;
                while (choice < 1 || choice > 4){
                    printf("Opcao invalida, escolha somente 1, 2, 3 ou 4\n");
                    cin >> choice;
                }
                executa_move(choice, p_escolha, p_vilao);
            break;
            case 2:
                printf("%s escolheu defender\n", p_escolha->nome.c_str());
                defendeu = true;
            break;
            default:
                printf("Opcao invalida, escolha somente 1 ou 2\n");
            break;
        }

        if(p_vilao->vida <= 0){
            printf("%s venceu!\n", p_escolha->nome.c_str());
        }

         //Turno do inimigo

            if(defendeu == true){
                def = p_escolha->defesa * p_escolha->esquiva * bonus;
            }
            printf("Turno do inimigo\nLeviathan vai atacar\n");
            dano_sofrido = p_vilao->habilidade_n->habilidade_v->ata_f - def;
            if(dano_sofrido < 0){
                dano_sofrido = 0;
            }
            p_escolha->vida -= dano_sofrido;
            printf("%s atacou %s e causou %d de dano\n", p_vilao->nome.c_str(), p_escolha->nome.c_str(), dano_sofrido);
            printf("%s tem %d de vida\n", p_escolha->nome.c_str(), p_escolha->vida);
            if(p_escolha->vida <= 0){
                printf("Game over!\n");
            }
            if(p_vilao->vida <= 0){
            printf("%s venceu!\n", p_escolha->nome.c_str());
            }
        }
}