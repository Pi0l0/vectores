#include <stdio.h>

	void ingrprod(int[]);
	void ventas(int[],int[],int);
	void orden(int[],int[]);
	void print(int[],int[],int[]);

int main(){

int cod[15] = {0}, vend;
int cant[15] = {0},lug[15] = {0,1,2,3,4,5,6,7,8,9,10,11,12,13,14};

	ingrprod(cod);

	printf("---------- Comienzo del dia ----------");

	ventas(cod,cant,vend);
	orden(cant,lug);

	print(cod,cant,lug);

	return 0;
}

	void ingrprod(int cod[]){


		int aux;
		printf("Ingresar codigos de productos:");

		for(int i = 0 ; i < 15 ; i++){
			printf("\nproducto (%2d):  ",i+1);
			scanf("%d",&cod[i]);
				for(int j = 0 ; j < i ; j++){
					if(cod[i] == cod[j]){
						i--;
						printf("!! El codigo esta repetido !!\n");
					}
				}

				aux = cod[i] / 1000;
					if ( aux != 0){
						i--;
						printf("!! El codigo es mayor a 3 digitos !!\n");
			}

		}


	}

	void ventas(int cod[],int cant[],int vend){

	int produ = 0,aux = 0,rep = 0,cuanto;
	int c;


			while(rep == 0){

					printf("\nVendedor: ");
					scanf("%d",&vend);

			if (1000 < vend && vend < 1006){
				while(aux == 0){

				printf("Codigo de producto: ");
				scanf("%d",&produ);
					for(int i = 0 ; i < 15 ; i++){
						if(cod[i] == produ){
							aux = 1;
							c = i;
						}
					} if (aux == 0) printf("!! No se encontro el producto !!\n");
				}

				printf("Cantidad:" );
				scanf("%d",&cuanto);
				cant[c] = cant[c] + cuanto;


					aux = 0;

			} else if(vend == 0){
				rep = 1;
			} else {
				printf("!! Vendedor no encontrado !!\n");
			}

		}
	}

	void orden(int cant[],int lug[]){


	int aux;

		for(int i = 0 ; i < 15; i++){
			for(int j = 0 ; j < 15 - i ; j++){
				if(cant[j] < cant[i]){
					aux = cant[j];
					cant[j] = cant[i];
					cant[i] = aux;

					aux = lug[j];
					lug[j] = lug[i];
					lug[i] = aux;
				}
			}
		}
	}

	void print(int cod[],int cant[],int lug[]){

		printf("| %8s | %8s |\n","CANTIDAD","CODIGO");

		for(int i = 0 ; i < 15 ; i++){

			printf("| %8d |     %03d |\n",cant[i],cod[lug[i]]);
		}

	}
