# include <stdio.h>
# include <math.h>
int nguyen_to(){
}
double tu_so(double n, int k){
     return pow(n, k);

}
double mau_so(int k){
	double tich=1;
	for(int i=1;i<=k;i++){
		tich*=i;
	}
	return tich;
}
double tong(double n){
	double S=0;
	int dau=1;
	for (int i=1;i<=5;i+=2){
		S+=dau*(tu_so(n,i)/mau_so(i));
		dau=-dau;
	}
   return S;
}
int main(){
	double n;
	printf("nhap n: ");
	scanf("%lf",&n);
	printf("Sinx= %.2lf",tong(n));
	return 0;
}