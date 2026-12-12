#include <stdio.h>
int posicao_fibonacci(int n){
    if(n<=0) return 0;
    else if(n==1 || n==2) return 1;
    else{
        return posicao_fibonacci(n-1) + posicao_fibonacci(n-2);
    }
}
int main(){
    printf("**** FIBONACCI DA GALERA ****\n\n Digite um número e saiba\n que número está nessa posição\n na frequencia de fibonacci:\n");
    int n;
    scanf("%d", &n);
    printf("O número de fibonacci na posição número %d é %d", n, posicao_fibonacci(n));

    return 0;
}
