#include <stdio.h>
#include <locale.h>
int main ()
{
	setlocale(LC_ALL,"Portuguese");
	int a[10],i;
	for (i=0;i<10;i++)
	{
		if(i%2==0){
			printf("1");
		}else printf("0");
	}
	return 0;
}
