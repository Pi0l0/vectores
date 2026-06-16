//%p para mostrar punteros

#include <stdio.h>



void carga();
void invertir();

int main(){


int vec[10];
int cev[10];

    carga(vec,10);
    invertir(vec,cev,10);

        printf("\n(");
    for(int t = 0; t < 9 ;t++){

        printf(" %d ;",cev[t]);
    }

        printf(" %d )",cev[9]);

return 0;
}

carga(int vec[],int tam){

    printf("ingresar 10 numeros: \n");

    for(int i = 0 ; i < tam ; i++){

        printf("Numero %d -->    ",i+1);
        scanf("%d",&vec[i]);
    }

}

invertir(int vec[],int cev[],int tam){

    for(int j = 0 ; j < tam ; j++ ){

      cev[tam - 1 - j] = vec[j];

    }
}
