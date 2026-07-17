#include <stdio.h>
#include <stdlib.h>

/*-----------------------Criando Struct Padrao--------------------*/

struct caixa{
	int valor;
	struct caixa *proximacaixa[10];
};

/*-------------------Iniciando Sistema-------------------------*/

int main(){
	/*--------------Declaracao de Variável Global--------------------*/
	int i;
	
			printf("==============ESTRUTURA DE DADOS (LISTA) FEITO COM PONTEIRO USANDO CALLOC================\n");	
			printf("\n");	

	
	for (i=0;i<10;i++){
		
		/*---------------Alocando Memoria com Calloc-----------------------*/
		
		struct caixa* novacaixa = (struct caixa*)calloc(10,sizeof(struct caixa));
		
		/*---------------Verificando se alocação foi feita com sucesso-----------------*/	
		if(novacaixa == NULL){
			printf("Memoria Insulficiente\n");
			return 1;
		}
			
		/*---------------Inseirindo Valores no Vetor-----------------------*/
		
		(*novacaixa).valor = (i+1)*10;
		
		
		/*--------------Printando Valores e Endereços----------------------*/
		
		printf(" Valor:%d | do Endereco: %p\n",novacaixa->valor, novacaixa->proximacaixa[i]);
		
		/*--------------Liberando Memoria------------------------*/
		
		free(novacaixa);
		
	}
	
}
