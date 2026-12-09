# include <stdio.h>
# include <math.h>
double tu_so(int n, int k){
	return pow(n,k);
}
double mau_so(int k){
	double tich=1;
	for (int i=1;i<=k;i++){
		tich*=i;
	}
	return tich;
}
double tong(double n){
	double S=n;
	int dau=1;
	for(int i=2;i<=4;i+=2){
		S+=dau*(tu_so(n,i+1)/mau_so(i));
		dau=-dau;
	}
	return S;
}
int main(){
	double n;
	printf("nhap n: ");
	scanf("%lf",&n);
	printf("Tong = %.2lf", tong(n));
	return 0;
}
