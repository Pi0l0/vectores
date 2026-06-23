#include <stdio.h>
#include <time.h>
#include <stdlib.h>



void random (int[]);
int valmenor (int []);

	int main(){

		int ale[20] = {0};
		int aux = 0;
		random(ale);

		for(int p = 0 ; p < 20 ; p++){

			printf(" \n %003d",ale[p]);
			if (ale[p] == valmenor(ale))
				printf("  <--- Menor");

			if (ale[p] == valmayor(ale)){
				printf("  <--- Mayor  %d",p+1);

				aux++; }
		}
		printf("\n  %d es ", aux);


	}



	void random(int ale[]){

		srand(time(NULL));
		for(int i = 0 ; i < 20 ; i++){

			ale[i] = (rand() % 999);

		}
	}

	int valmenor(int ale[]){

		int menor = 1000;
		for(int i = 0 ; i < 20 ; i++){

			if(ale[i] < menor){

				menor = ale[i];
			}

		}
		return menor;

	}

	int valmayor(int ale[]){

		int mayor = 0;
		for(int i = 0 ; i < 20 ; i++){

			if(ale[i] > mayor){

				mayor = ale[i];
			}

		}
		return mayor;
	}
