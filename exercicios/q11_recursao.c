#include <stdio.h>
int Multip_Rec(int n1, int n2){
    if(n2==0)return 0;
    if(n2<0)return -n1+Multip_Rec(n1, n2+1);
    return n1+Multip_Rec(n1, n2-1);
}

int main(){
    puts("Insira dois números para multiplicar:");
    int x, y;
    scanf("%d", &x);
    scanf("%d", &y);
    printf("%d vezes %d é %d.\n", x, y, Multip_Rec(x, y));
    return 0;
}
