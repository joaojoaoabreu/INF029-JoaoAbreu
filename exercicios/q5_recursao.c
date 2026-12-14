#include <stdio.h>
int soma_antecessores(int n){
    if(n==0)return 0;
    n += soma_antecessores(n-1);
    return n;
}

int main(){
    puts("Digite um número e veja a soma dele mais cada um dos antecessores até 1");
    int n;
    scanf("%d", &n);
    printf("A soma dos antecessores de %d é %d.\n", n, soma_antecessores(n) );

    return 0;
}
