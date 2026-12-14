#include <stdio.h>
void inverter_vetor(int v[], int tam){
    int ini = 5-tam;
    if(tam>ini){
        int temp = v[ini];
        v[ini] = v[tam-1];
        v[tam-1] = temp;
        inverter_vetor(v, tam-1);
    }
}
int main(){
    int v[10] = {1, 2, 3, 4, 5};
    inverter_vetor(v, 5);
    for(int i=0; i<5; i++){
        printf("%d\n", v[i]);
    }
    return 0;
}
