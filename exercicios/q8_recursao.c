#include <stdio.h>
int calcula_mdc(int x, int y){
    if(x==0) return y;
    if(y==0) return x;
    if(x>y) return calcula_mdc(y, x%y);
    return calcula_mdc(y%x, x);
}

int main(){
    puts("Digite 2 inteiros para saber qual seu máximo divisor comum:");
    int x, y;
    scanf("%d", &x);
    scanf("%d", &y);
    printf("O MDC de %d e %d é %d.\n", x, y, calcula_mdc(x, y));
    return 0;
}
