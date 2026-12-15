#include <stdio.h>
#include <locale.h>
int main ()
{
	setlocale(LC_ALL,"Portuguese");
	int a[6],i;
	for (i=0;i<6;i++)
	{
		printf("Entre com o número da %da. posição ",i+1);
		scanf("%d",&a[i]);
	}
	printf("O vetor é: \n");
	for (i=0;i<6;i++)
	{
		printf("%d\t",a[i]);
	}
	return 0;
}
