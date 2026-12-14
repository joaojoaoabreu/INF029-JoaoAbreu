#include <stdio.h>
int somar(int v[], int tam){
    int soma;
    if(tam<=0) return 0;
    if(tam==1) return v[tam-1];
    else{
        return v[tam-1] + somar(v, tam-1);
    }
}

int main(){
    int lista[7] = {1, 2, 3, 4, 5, 6, 7};
    int soma = somar(lista, 7);
    printf("soma = %d\n", soma);
}
