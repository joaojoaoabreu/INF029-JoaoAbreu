#include <stdio.h>
void imprime_ate_x_decrescente(int x){
    printf("%d\t", x);
    if(x>0) imprime_ate_x_decrescente(x-1);

}

int main(){
    puts("Insira um número e veja a sequencia descrescente dele até 0 impressa em tela.");
    int x;
    scanf("%d", &x);
    imprime_ate_x_decrescente(x);
}
