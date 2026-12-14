#include <stdio.h>
int potencia(int k, int n){
    if(n==1) return k;
    k *= potencia(k, n-1);
    return k;
}

int main(){
    puts("Insira o número para base e, em seguida, o número para expoente.");
    int k, n;
    scanf("%d", &k);
    scanf("%d", &n);
    printf("O valor de %d elevado a %d é %d.\n", k, n, potencia(k,n));
    return 0;
}
