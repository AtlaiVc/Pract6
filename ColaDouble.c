#include<stdio.h>
#define MAX 5

//Paso B1. Definicion Struct Deque
	typedef struct Deque{
		int datos[MAX];
		int front;
		int size;
	}Deque;
	
	void inicializar(Deque* c){
		c->front=0;
		c->size=0;
		printf("\nCola doble circular inicializada (Vacia)");
		
	}
//	Paso B2. Operaciones
	int isFull(Deque*c){  //Isfull y isEmpty devuelbven un valor de verdad
		return c->size==MAX? 1:0;
	}
	
	int isEmpty(Deque*c){
		return c->size==0?1:0;
	}
	
	void insertFront(Deque*c,int valor){
		if	(isFull(c))
		printf("\nCola llena");
		else{
			c->front = (c->front - 1 + MAX) % MAX; //Logica circular recorremos y Insertamos  arreglo <- para front
			c->datos[c->front] = valor;
			c->size+=1;	
		}
	}
	
	void insertRear(Deque*c,int valor){
		if	(isFull(c))
		printf("\nCola llena");
		else{
			int rear = (c->front + c->size) % MAX; // Logica diferente de indice rear, a indice para insertRear
    		c->datos[rear] = valor;
       		 c->size += 1;
	
		}
	}
	
	void deleteFront(Deque*c){
		if (isEmpty(c))
		printf("\nCola Vacia");
		else{
			printf("Valor Desencolado enfrente=%d",c->datos[c->front]);
        	c->front = (c->front + 1) % MAX; // mover al siguiente elemento pero con logica circular
			c->size-=1;
		}
		
	}
	
	void deleteRear(Deque*c){
		if (isEmpty(c))
		printf("\nCola Vacia");
		else{
			printf("\nValor desencolado al final=%d",c->datos[(c->front+c->size-1)%MAX]);
			c->size-=1;  //Rear no es un elemento por lo que solo se calcula al ser requerido
		}
	}
	
	void peekFront(Deque*c){
		if(!isEmpty(c))  //Con ! la convertimos a "Si ,no esta vacia"?
		printf("\nValor al inicio de la cola= %d",c->datos[c->front]);
		else
		printf("\nCola vacia");
	}
	
		void peekRear (Deque*c){
			if(!isEmpty(c))
			printf("\nValor el final de la cola=%d",c->datos[(c->front+c->size-1)%MAX]);
			else
			printf("\nCola vacia");
		}
		
		void printDeque(Deque*c){
			    if (isEmpty(c)) 
			    printf("\nCola vacía");
			     else {
			        printf("\nElementos en el Deque: ");
			        int i = c->front,count;
			        for ( count = 0; count < c->size; count++) {
			            printf("[%d] ", c->datos[i]);
			            i = (i + 1) % MAX; // avanzar circularmente,misma logica de 
        }						//Imprimir apartir de front cantidad de veces respecto a size
    }
}

		
		
	//Paso B3. Pruebas
	int main (){
		
		int op,value;
		Deque c;
		inicializar(&c);
		printf("\n Cola doble inicializada (Vacia)");
		printf("\n");
		printf("\nSeleccionar operacion");
		printf("\n1.-Inser_Front");
		printf("\n2.-Insert_Rear");
		printf("\n3.-Delete_Front");
		printf("\n4.-delete REAR");
		printf("\n5.-Peek, Front y Rear");
		printf("\n6.-printDeque\n");
		scanf("%d",&op);

		while(op!=0){
			switch(op){
				
				case 1:
					printf("\nValor a Inser-Front=");
					scanf("%d",&value);
					insertFront(&c,value);
				break;
				
				case 2:
					printf("\nValor a Inser-Rear=");
					scanf("%d",&value);
					insertRear(&c,value);
				break;
				
				case 3:
					deleteFront(&c);
				break;
				
				case 4:
					
					deleteRear(&c); //Estaba viendo que en impimir no es  necesario &c podiamos usar paso por valor
				break;
				
				case 5:
					
					peekFront(&c);
					
					peekRear(&c);
				break;
				
				case 6:
					printDeque(&c);
				break;
				
				
				
				
			}
			
			
			
			printf("\nRealizar otra operacion_0 para salir\n");
			scanf("%d",&op);
		}

		
		
		
		
		
		
		
		
		return 0;
	}
