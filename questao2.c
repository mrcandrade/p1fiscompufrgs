#include <stdio.h>
#include <math.h>

int main() {
    //aqui estou definindo os parametros da rede conforme solicitado no enunciado
    //n é o nr de pontos por direção (nxn)
    //a é o espaço entre eles
    int n = 10;
    double a = 1.0;
    //aqui sao as variaveis auxiliares
    //x e y sao coordenadas dos pontos
    //h é o espaço vertical entre as linhas da rede triangular
    double x, y, h;
    //aqui fiz um contador de laços duplos
    int i, j;
    //novamente, arquivo de saida, agora uma saida pra cada rede, fquad e ftri
    FILE *fquad, *ftri;
    //novamente, nao sei cmo vai ser tratado esse path no computador do sr, acho que vai ter que substituir pelo caminho da pasta nos downloads
    fquad = fopen("seu caminho aqui", "w");
    ftri = fopen("seu caminho aqui", "w");
    // Rede quadrada

    //para gerar essa rede quadrada, vamos fazerpontos em i*a e j*a, sendo i,j em 0..n-1
    //i vai controlar a coluna do eixo x e j a linha do eixo y
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            x = i * a;
            y = j * a;
            //aqui escrevo a coordenada do ponto sendo como x,y, separadas pelo espaco
            fprintf(fquad, "%lf %lf\n", x, y);
        }
    }

    // Rede triangular, mais complexa

    //as linhas pares, j, começa em x = 0
    //as linhas impares, j, começam em x = a/2
    //o espaço vertical entre elas fica h = sqrt 3/2 * a
    h = sqrt(3.0) / 2.0 * a; //altura do trianglo
    for (i = 0; i < n; i++) { //estou percorrendo as colunas
        for (j = 0; j < n; j++) { //mesma coisa para as linhas
            x = i * a + (j % 2) * (a / 2.0); //deslocando1/2 de celula para as impares
            y = j * h; //sobre h em cada linha
            fprintf(ftri, "%lf %lf\n", x, y); //grava as coordenadas
        }
    }
//fechando os arquivos
    fclose(fquad);
    fclose(ftri);
    return 0;
}
