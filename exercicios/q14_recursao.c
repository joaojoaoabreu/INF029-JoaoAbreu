#include <stdio.h>
void pares_crescentes(int x){
    if(x%2) puts("Número deve ser par.");
    else if(x>=0){
        pares_crescentes(x-2);
        printf("%d\n", x);
    }
}

int main(){
    puts("Digite um número par e veja a sequência crescente de números até ele a partir do 0:");
    int x;
    scanf("%d", &x);
    pares_crescentes(x);
    return 0;
}
