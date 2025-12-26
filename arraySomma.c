#include <stdio.h>
int main()
{
	int dim, i;
	int somma=0;
	printf("Inserisci la dimensione del vettore: ");
	scanf("%d", &dim);
	int vet[dim];
	printf("Inserisci %d elementi del vettore \n", dim);
	for (i=0;i<dim;i++)
	{
		printf("Elemento %d: ", i+1);
		scanf("%d", &vet[i]);
	}
	printf("Gli elementi sono \n");
	for (i=0;i<dim;i++)
	{
		printf("V[%d]=%d\n", i, vet[i]);
	}
	for (i=0;i<dim;i++)
	{
		somma+=vet[i];
	}
	printf("La somma degli elementi e %d \n", somma);
}
