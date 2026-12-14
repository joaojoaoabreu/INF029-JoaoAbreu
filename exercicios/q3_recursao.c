#include <stdio.h>

int inverte_numero(int n, int inv){
    if (n==0){
        return inv;
    }
    return inverte_numero(n/10, 10*inv + n%10);
}

int main(){
    puts("digite:");
    int n;
    scanf("%d", &n);
    printf("%d invertido é %d.\n", n, inverte_numero(n, 0));
    return 0;

}
