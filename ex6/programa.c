#include <stdio.h>

void main (){
float nota = 0.0; 
float somanota = 0.0;
int contador = 0;
float media = 0.0;

printf("Digite uma nota (ou -1 para sair): ");
scanf("%f", &nota);

while (nota!= -1){
	somanota += nota;
       contador ++;

printf("Digite a proxima nota (ou -1 para sair): ");
scanf("%f", &nota);
}

if (contador >0){
	media = somanota / contador;

	printf("Total de notas lidas: %d\n", contador);
	printf("Soma das notas: %.2f\n ", somanota);
	printf("A media das notas: %.2f\n", media);
}
else {
	printf("Nenhuma nota Valida foi digitada.");
}
}	
