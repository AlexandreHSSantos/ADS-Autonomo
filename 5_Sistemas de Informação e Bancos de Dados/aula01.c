#include <stdio.h>
#include <stdbool.h>
#include <string.h>


typedef struct{
int id;
char nome[40];
int estoque;
double preco_unitario;    
} Produto;

typedef struct {
int id_venda;
int id_produto;
int qtd_solicitada;
double valor_total;
bool aprovada;
char motivo[25];
} Registro_Venda;

int main(void) {
    
Produto teclado = {101, "Teclado Mecanico", 10, 249.90};
printf("Produto: %s (ID: %d) | Estoque: %d | Preço: R$ %.2f\n",
teclado.nome, teclado.id, teclado.estoque, teclado.preco_unitario);
printf("Tamanho de Produto na RAM: %zu bytes\n", sizeof(Produto));
return 0;}