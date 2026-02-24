#ifndef PERSONAGEM_HPP
#define PERSONAGEM_HPP

#include <string>
using namespace std;

struct custo_mana{
    int custo_f, custo_m, custo_s, custo_move;
};

struct moveset{
    custo_mana* custo = nullptr;
    int ata_f, ata_m, ata_s;
    float move;
};

struct movename{
    moveset* habilidade_v = nullptr;
    string nome_ataque_f;
    string nome_ataque_m;
    string nome_ataque_s;
    string nome_move;
};

struct mana{
    custo_mana* custo = nullptr;
    int capacidade_mana;
    int mana_atual;
};

struct personagem{
    movename* habilidade_n = nullptr;
    mana* mana_lim = nullptr;
    string nome;
    int vida;
    float defesa;
    float esquiva;
};

//Dados personagens

extern personagem arcanjo;
extern personagem cavaleiro;
extern personagem intercessor;
extern personagem leviathan;

#endif