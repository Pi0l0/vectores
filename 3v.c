#include <stdio.h>

void inter(int[],int[],int[],int);


int main(){

int tam = 10;
int v0[5] = {0,0,0,0,0};
int v1[5] = {1,1,1,1,1};
int comb[10];

inter(comb,v0,v1,tam);

        printf("\n(");
    for(int t = 0; t < 9 ;t++){

        printf(" %d ;",comb[t]);
    }

        printf(" %d )",comb[9]);


return 0;
}

void inter(int comb[],int vec1[],int vec2[],int tam){

	int c = 0;

	for(int i = 0 ; i < tam; i = i+2){

		comb[i] = vec1[c];
		comb[i+1] = vec2[c];
		c++;
	}

}
