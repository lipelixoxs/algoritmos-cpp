#include<stdio.h>
#include<locale.h>
int main(){
	setlocale(LC_ALL,"Portuguese");
	int a[50],i;
	printf("A ordem é:\n");
		for(i=0;i<50;i++){
			a[i]=(i+5*i)%(i+1);
			printf("%d\n",a[i]);
		}
	return 0;

}
