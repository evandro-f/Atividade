#include <stdio.h>
#include <string.h>

void main (){
	Int n1, n2, n3, maior; 
       
	printf("\nPrimeiro Numero: ");
	scanf("%d",&n1);

	printf("\nSegundo Numero: ");
	scanf("%d",&n2);

	printf("\nTerceiro Numero: ");
	acanf("%d",&n3);

	if (n1 >= n2 && n2 >= n3) {
	printf("\nMaior numero é Primeiro: %d", n1);
	} 
	else if ( n2 >= n1 && n2 >=n3){
	printf("\nMaior numero segundo: %d", n2);
	}
	else {
		printf("\nMaior numero terceiro: %d", n3);
	}

}
