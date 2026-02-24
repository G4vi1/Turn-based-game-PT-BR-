#ifndef BATALHA_HPP
#define BATALHA_HPP

#include <iostream>
#include <string>
#include <cstdio>   
#include <cstdlib>
#include <cmath>
#include <clocale>
#include "personagem.hpp"

int menu(int action);
int mana_use(personagem* p_escolha, int custo);
void executa_move(int choice, personagem* p_escolha, personagem* p_vilao);
void batalha(personagem* p_escolha, personagem* p_vilao);

#endif