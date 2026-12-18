#include <stdio.h>
int ft_duplo(int x){
    if(!(x%2) || x<0){
        return 0;
    }
    else if(x==1) return x;
    else if (x>2) return x * ft_duplo(x-2);
    else return 0;
}
int main(){
    puts("Digite um número ímpar positivo para saber o seu fatorial duplo:");
    int x;
    scanf("%d", &x);
    puts("\n");
    if(!(x%2) || x<0) puts("O número deve ser ímpar e positivo.");
    else{
        printf("O fatorial duplo de %d é %d.\n", x, ft_duplo(x));
    }
    return 0;
}
