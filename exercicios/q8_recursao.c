#include <stdio.h>
int quantas_vezes_aparece(int k, int n, int c){
    if(k==0)return c;
    if(k%10==n) return quantas_vezes_aparece(k/10, n, c+1);
    return quantas_vezes_aparece(k/10, n, c);
}

int main(){
    puts("Insira um número inteiro qualquer, e em seguida um outro número de 0 a 9 para encontrar quantas vezes ele aparece no primeiro número:");
    int k, n;
    scanf("%d", &k);
    scanf("%d", &n);
    printf("O número %d aparece %d vezes no número %d.\n", n, quantas_vezes_aparece(k, n, 0), k);
    return 0;
}
