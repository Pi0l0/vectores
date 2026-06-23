#include <stdio.h>

	void ingrprod(int[]);
	void ventas(int[],int);

int main(){

int prod[15] = {0}, vend;

	ingrprod(prod);

	printf("---------- Comienzo del dia ----------");

	ventas(prod,vend);

	return 0;
}

	void ingrprod(int prod[]){


		int aux;
		printf("Ingresar codigos de productos:");

		for(int i = 0 ; i < 4 ; i++){
			printf("\nproducto (%2d):  ",i+1);
			scanf("%d",&prod[i]);
				for(int j = 0 ; j < i ; j++){
					if(prod[i] == prod[j]){
						i--;
						printf("!! El codigo esta repetido !!\n");
					}
				}

				aux = prod[i] / 1000;
					if ( aux != 0){
						i--;
						printf("!! El codigo es mayor a 3 digitos !!\n");
			}

		}


	}

	void ventas(int prod[],int vend){
	int produ = 0,aux = 0,cant;
			printf("\n Vendedor: ");
		scanf("%d",&vend);
			if (1000 < vend) if (vend < 1006){
				while(aux == 0){

				printf("Codigo de producto: ");
				scanf("%d",&produ);
					for(int i = 0 ; i < 15 ; i++){
						if(prod[i] == produ)
							aux = 1;

					}
				}
				printf("Cantidad: ");
				scanf("%d",&cant);
			}

	}
