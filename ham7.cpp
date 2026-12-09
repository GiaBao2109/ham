# include <stdio.h>
# include <math.h>
double tong (double x, int n){
	double tong=0;
	for (int i=1;i<=n;i++){
		tong += pow(x,i)/i ;
	}
	return tong;
}
int main(){
	double x;
	int n;
	scanf("%lf%d",&x,&n);
	printf("tong = %.2lf", tong(x,n));
	return 0;
}