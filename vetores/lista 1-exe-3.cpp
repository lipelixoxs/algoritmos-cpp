#include <stdio.h>
#include <locale.h>
int main ()
{
	setlocale(LC_ALL,"Portuguese");
	int a[11],i,num;
	printf("Entre com o número para descobrir quais posições (0-10) são divisíveis: ");
	scanf("%d",&num);
	a[0]=0;
	for (i=1;i<11;i++)
	{
		if(num%i==0){
			a[i]=1;
		}else{
			a[i]=0;
		}
	}
	for(i=0;i<11;i++){
		printf("%d\t",a[i]);
	}
	return 0;
}
