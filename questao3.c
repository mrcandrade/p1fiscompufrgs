#include <stdio.h>
#include <math.h>
//a serie de taylor, ln(1+x) será valida para |x| < 1
//ln(1+x) = x - x^2/2 + x^3/3 - x^4/4 + ...
//vou comecar usando indice n e começando em 0
//termo(n) = (+/-) x^(n+1) / (n+1), com sinal alternand



//Função que calcula o termo n da série
//ex  n=0 -> + x^1/1, n=1 -> - x^2/2, n=2 -> + x^3/3
double termo_ln(double x, int n) {
    double sinal;
    sinal = (n % 2 == 0) ? 1.0 : -1.0; //alternando o sinal
    return sinal * pow(x, n + 1) / (n + 1); //// x^(n+1)/(n+1)
}

//Função que calcula a soma parcial até N
//retorna S_N = sum_{n=0}^{N} termo_ln(x, n)
double soma_ln(double x, int N) {
    double soma = 0.0;
    int n;
    for (n = 0; n <= N; n++) {
        soma += termo_ln(x, n);
    }
    return soma;
}

int main() {

    //valor de x que satisfaz |x| < 1 para serie convergir
    double x = 0.9; //escolhido 0.9 confomre enunciado.
    double soma, real, erro; //variaveis p armazenar soma, valor real e erro
    int Nval[3] = {25, 50, 100}; // lista de n par avaliar a aproximacao (somas parciais)
    int i, n;
    FILE *f; // arquivo gravando os termos

    //---- Parte (a) e (b): gerar arquivo com os termos ----
    f = fopen("seu caminho aqui", "w");
    if (!f) {
        printf("Erro ao abrir arquivo.\n");
        return 1;
    }

    for (n = 1; n <= 50; n++) {
        fprintf(f, "%d %lf\n", n, termo_ln(x, n));
    }

    fclose(f);

    // --- Parte (c) e (d): calcular soma e erro ---- 

    //real é o valor exato
    //soma é a parcial da serie ate n
    //erro é a diferenca entre real e soma
    real = log(1.0 + x);

    printf("x = %.2f\n", x);
    printf("ln(1 + x) (analítico) = %.10f\n\n", real);

    for (i = 0; i < 3; i++) {
        int N = Nval[i]; //pega n atual da lista
        soma = soma_ln(x, N); //soma parcial ate n
        erro = fabs(real - soma); //erro absoluto
        printf("N = %3d\tSoma = %.10f\tErro = %.10e\n", N, soma, erro);
    }
//minha conclusao final!
    printf("podemos perceber que o erro diminui na medida que o numero de termos aumenta");

    return 0;
}
