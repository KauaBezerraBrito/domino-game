// Domino Game
// Programming Laboratory - PUC-SP (2025)
// Originally developed as a group project.

#include "model.cpp"
#include "controller.cpp"

//Função principal do programa
int main() {
	gerarPecas();				//Cria todas as 28 peças do dominó
	jogar();					//Inicia o fluxo do jogo (menu + lógica)
}
