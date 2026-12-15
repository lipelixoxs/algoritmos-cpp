#include<stdio.h>
#include<locale.h>
int main(){
	setlocale(LC_ALL,"Portuguese");
	int a[6]={1,0,5,-2,-5,7},conta;
	conta=a[0]+a[1]+a[5];
	a[4]=100;
	for(int i=0;i<6;i++){
		printf("%d\n",a[i]);
	}
	return 0;
}
