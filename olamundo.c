#include <stdio.h>

int main(){
    //variaveis
    char nome[20] = "Davi";
    int qtd, dia = 11;
    float salario = 1512.87;
    float bonus;
    float desconto;
    float salariofinal;

    //processamento
    qtd = 31 - dia;
    bonus = salario * 0.12;
    desconto = salario * 5.99;
    salariofinal = salario + bonus - desconto;

    //print
    printf("\nDigite o seu id: %s", nome);

    printf("\n\nOla Estudante CLT!");
    printf("\nHoje eh dia %d, faltam ", dia);
    printf("%d dias para o final do mes!", qtd);

    printf("\nVoce conseguiu um bonus de %f!!! Parabens ;-;     ", bonus);
    printf("Mas infelizmente voce tera um desconto de %f  ;)", desconto);
    printf("\n\nO seu Salario eh de %f reais", salariofinal);

    printf("\n\n");

    
    return 0;
}

