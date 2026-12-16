// Domino Game
// Programming Laboratory - PUC-SP (2025)
// Originally developed as a group project.

#include "model.h"

//Criar todas as 28 peças possíveis do dominó
void gerarPecas() {
	int p = 0;
	
	for(int i = 0; i < 7 ; i++) {
		for(int j = i; j < 7; j++) {
			pecas[p].ladoA = i;
			pecas[p].ladoB = j;
			pecas[p].status = 0;
			p++;
		}
	}	
}
