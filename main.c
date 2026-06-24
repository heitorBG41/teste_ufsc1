#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool localizar_item(int numero, int *v, int tamanho);
bool localizar_item_r(int numero, int *v, int tamanho, int pos);

int main()
{
    int vetor[] = {1, 2, 3, 5, 80, 100, -2, 3};

    if(localizar_item_r(100, vetor, sizeof(vetor)/sizeof(int), 0)){
        printf("achou!!!!\n");
    }
    else{
        printf("não achou!!!\n");
    }


    return 0;
}

bool localizar_item(int numero, int *v,int tamanho)
{
    for(int i = 0; i < tamanho; i++){
        if(*(v+i) == numero) return true;
    }

    return false;

}

bool localizar_item_r(int numero, int *v, int tamanho, int pos)
{
    if(*(v+pos) == numero) return true;
    if(pos == tamanho) return false;
    localizar_item_r(numero, v, tamanho, pos+1);
}