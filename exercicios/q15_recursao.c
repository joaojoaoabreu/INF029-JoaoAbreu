#include <stdio.h>
void pares_decrescentes(int x){
    if(x%2) puts("Número deve ser par.");
    else{
        printf("%d\n", x);
        if(x>0){
            pares_decrescentes(x-2);
        }
    }
}

int main(){
    puts("Digite um número par e veja a sequência decrescente de números dele até o 0:");
    int x;
    scanf("%d", &x);
    puts("\n");
    pares_decrescentes(x);
    return 0;
}
