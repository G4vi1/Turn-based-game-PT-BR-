#include "personagem.hpp"

//Arcanjo
custo_mana customana_arcanjo = {10,20,30,40};
mana mana_arcanjo = {&customana_arcanjo, 100, 100};
moveset moveset_arcanjo = {&customana_arcanjo, 10, 20, 30, 40};
movename movename_arcanjo = {&moveset_arcanjo, "Ataque Fisico", "Ataque Magico", "Ataque especial", "Move"};
personagem arcanjo = {&movename_arcanjo, &mana_arcanjo, "Arcanjo", 100, 10, 0.5};

//Cavaleiro
custo_mana customana_cavaleiro = {10,20,30,40};
mana mana_cavaleiro = {&customana_cavaleiro, 100, 100};
moveset moveset_cavaleiro = {&customana_cavaleiro, 10, 20, 30, 40};
movename movename_cavaleiro = {&moveset_cavaleiro, "Ataque Fisico", "Ataque Magico", "Ataque especial", "Move"};
personagem cavaleiro = {&movename_cavaleiro, &mana_cavaleiro, "Cavaleiro", 100, 10, 0.5};

//Intercessor
custo_mana customana_intercessor = {10,20,30,40};
mana mana_intercessor = {&customana_intercessor, 100, 100};
moveset moveset_intercessor = {&customana_intercessor, 10, 20, 30, 40};
movename movename_intercessor = {&moveset_intercessor, "Ataque Fisico", "Ataque Magico", "Ataque especial", "Move"};
personagem intercessor = {&movename_intercessor, &mana_intercessor, "Intercesssor", 100, 10, 0.5};

//Leviathan
custo_mana customana_leviathan = {10,20,30,40};
mana mana_leviathan = {&customana_leviathan, 100, 100};
moveset moveset_leviathan = {&customana_leviathan, 10, 20, 30, 40};
movename movename_leviathan = {&moveset_leviathan, "Ataque Fisico", "Ataque Magico", "Ataque especial", "Move"};
personagem leviathan = {&movename_leviathan, &mana_leviathan, "Leviathan", 100, 10, 0.5};