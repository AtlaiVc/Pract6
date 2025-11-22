#include<stdio.h>
#define MAX 5

//Paso A1 Inicializacion 

    typedef struct ColaC {
    	int	datos[MAX];
    	int frente;
    	int final;
    	int tam;
	}ColaC;
	
	void inicializar(ColaC*c ){ //Trabajamos con Punteros para Paso por referencia
		c->frente=0;
		c->final=0;  
		c->tam=0;
		printf("\nCola Circular Inicializada (Vacia)");
	}
	
	//Paso A2. Operaciones
	int isEmpty(ColaC* c){
		return c->tam==0 ? 1: 0; //Nos apoyamos de tam para condicion de cola
	}
	
	int isFull (ColaC* c){
		return c->tam==MAX?1:0;
	}
	
	void encolar(ColaC*c,int valor){ //Recordar que si esta llena no podemos encolar
		if(isFull(c))	//Validacion con Cola* c
		printf("\nCola Circular llena no es posible encolar");
		else{
			c->datos[c->final]=valor;
			c->final=(c->final+1)%MAX; //Logica que permite ser cola circular 
			c->tam+=1;
		}
	}
	void desencolar(ColaC*c){
		if(isEmpty(c))
		printf("\nLa cola esta vacia no podemos desencolar");
		else{
			printf("Valor desencolado= %d",c->datos[c->frente]);
			c->frente=(c->frente+1)%MAX;  //Logica que si front llega a indice maximo lo regresa a indice cero si hay espacio
			c->tam-=1;
			
		}
			
	}
	
	void peek(ColaC*c){
		printf("\nPrimer elemento= %d",c->datos[c->frente]);
	}
		
	void imprimirCola(ColaC*c){
		if(isEmpty(c))
		printf("\nCola vacia");
		else{
			 printf("\nElementos en la cola: ");
			int i=c->frente,count;
			for ( count = 0; count < c->tam; count++) {	
			printf("[%d] ", c->datos[i]);
        	i = (i + 1) % MAX; // avance circular

		}
	}
}
	
	
	int main (){
		int value,option;
		
		ColaC c;
		inicializar(&c);
	//	encolar(&c,value);
	
		printf("\nMenu de operaciones Cola circular_SELECCIONAR");
		printf("\n1.-Encolar");
		printf("\n2.-Desencolar");
		printf("\n3.-Mostrar valor inicio");
		printf("\n4.-Imprimir Cola circular\n");
		scanf("%d",&option);

		while(option!=0){
			switch(option){	
			
			case 1:
				if(isFull(&c))
				printf("\nCola Circular llena\n");
				else{
				printf("\nValor a encolar= ");
				scanf("%d",&value);
				encolar(&c,value);
				}

			break;
			
			case 2:
				desencolar(&c);
			break;
			
			case 3:
				peek(&c);
			break;
			
			case 4:
				imprimirCola(&c);
			break;
		
			}
			
			printf("\nDesea realizar otra operacion?_SELECCIONAR 0 PARA SALIR\n");
			scanf("%d",&option);
	
		}
		return 0;
	}
	
