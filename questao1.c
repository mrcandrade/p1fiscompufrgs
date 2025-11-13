#include <stdio.h>

int main() {
    //aqui eu inicio com os parametros da PA, onde o a é o 1 termo, r é a razao e n a qtd de termos
    int a = 2;
    int r = 3;
    int n = 10;

    //aqui eu crio variaveis auxiliares para a exec do codigo
    //termo é o valor ATUAL da PA, soma é o valor acumulado até o atual e i é o contador de laço, 1 -> n
    int termo, soma = 0, i;
    //usa isso pra escrever no arquivo
    FILE *arquivo;
    //aqui nao sei bem como vai ser tratado no computador do sr, acho que vai ter que colar o caminho do arquivo na pasta que estou enviando
    arquivo = fopen("seu caminho aqui", "w");
    //escrevendo o cabeçalho do arquivo
    fprintf(arquivo, "termo, soma\n");
    //laço que vau de 1 até n (incluindo ele

    for (i = 1; i <= n; i++) {
        //formula do termo geral da pA a_i = a + (i - 1) * r
        termo = a + (i - 1) * r;
    //acumulando a soma p nao perder o valor
        soma += termo;
        //gravando no arquivo
        fprintf(arquivo, "%d\t%d\n", termo, soma);
    }
    //fechado o arquivo
    fclose(arquivo);
    //printando no console pra controle de execucao
    printf("Soma total = %d\n", soma);

    return 0;   
}
