#include <stdio.h>
void imprime_ate_x_crescente(int x){
    if(x>0) imprime_ate_x_crescente(x-1);
    printf("%d\t", x);
}

int main(){
    puts("Insira um número e veja a sequencia de 0 até ele impressa em tela.");
    int x;
    scanf("%d", &x);
    imprime_ate_x_crescente(x);
}
