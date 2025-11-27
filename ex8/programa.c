#include <stdio.h>

void main (){
	float saldo = 1000;
	float valorsaque;

	printf("Saldo Inicial: R$%.2f\n",saldo);
	while(saldo >0){
		printf("Seu saldo atual: R$ %.2f\n", saldo);

		printf("Valor do saque 9ou 0 para sair): ");

				//ler o valor 
	if(scanf("%f",valorsaque) !=1){ 
	while (getchar() != "\n");
	continue;
}
	if(valorsaque == 0){
		printf("\nObrigado por ultilizar, agora esta sem dinheiro\n");
		break;
	} //falta anda condiçoes se for negado!!!!
}
