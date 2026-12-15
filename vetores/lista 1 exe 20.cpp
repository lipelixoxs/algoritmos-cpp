#include<stdio.h>
#include<locale.h>
int main(){
	setlocale(LC_ALL,"Portuguese");
	int a[10],i,x,y;
	for(i=0;i<10;i++){
		printf("Entre com a V[%d] posição: ",i);
		scanf("%d",&a[i]);
}
printf("De qual posição deseja ver o valor:\n");
scanf("%d",&x);
if(x>=0 && x<10){
printf("%d\n",a[x]);
}else{
	printf("Sem valor\n");
}
printf("De qual posição deseja ver os múltiplos: ");
scanf("%d",&y);
if(y>=0 && y<10){
printf("Os múltiplos de %d são:\n",a[y]);
for(i=1;i<=10;i++){
	if(a[y]%i==0){
		printf("%d\n",i);
	}
}
}else{
	printf("Sem valor");
}
	return 0;

}
