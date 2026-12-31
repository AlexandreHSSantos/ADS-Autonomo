#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#define MAX_VENDAS 50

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

Registro_Venda historico[MAX_VENDAS];
int total_registros = 0;

bool processar_venda(Produto *prod, int quantidade) {
    if (prod == NULL || total_registros >= MAX_VENDAS) {
        return false;
    }


int id_atual = total_registros + 1;

if (quantidade <= 0) {
    historico[total_registros] = (Registro_Venda){
        .id_venda = id_atual,
        .id_produto = prod->id,
        .qtd_solicitada = quantidade,
        .valor_total = 0.0,
        .aprovada = false,
        .motivo = "QTD_INVALIDA"
    };
    total_registros++;
    return false;
    }
}
int main(void) {
    
Produto teclado = {101, "Teclado Mecanico", 10, 249.90};
printf("Produto: %s (ID: %d) | Estoque: %d | Preco: R$ %.2f\n",
teclado.nome, teclado.id, teclado.estoque, teclado.preco_unitario);
printf("Tamanho de Produto na RAM: %zu bytes\n", sizeof(Produto));
return 0;}