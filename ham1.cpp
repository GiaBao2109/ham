#include <stdio.h>
int luy_thua(int n){
	int tich=1;
	for (int i=1;i<=n;i++) tich*=i;
	return tich;
}
int nguyento(int n){
	
}

int main (){
	int n;
	scanf("%d",&n);
	printf("%d! = %d",n,luy_thua(n));
	return 0;
}