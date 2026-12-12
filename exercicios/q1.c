#include <stdio.h>

int Fatorial(int n){
    if(n==0 || n==1) return 1;
    else{
        n *= Fatorial(n-1);
    }
    return n;
}

int main(){
    printf("Digite um número para saber seu fatorial.\n");
    int n;
    scanf("%d", &n);
    int fn = Fatorial(n);
    printf("O fatorial de %d é %d.\n", n, fn);
    return 0;
}
