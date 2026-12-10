# include <stdio.h>
# include <math.h>
void ohio(){
}
int main (){
	int n;
	int s=0;
	scanf("%d",&n);
	for (int i=1;i<=n;i++){
		s+= pow (i,i);
	}
	printf("%d",s);
	return 0;
}