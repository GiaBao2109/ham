# include <stdio.h>
# include <math.h>
long long tong(int n){
	long long S=0;
	for (int i=1;i<=10;i++){
		S+= pow(n,i);
	}
	return S;
}
int main(){
	long long n;
	printf("nhap n: ");
	scanf("%ld",&n);
	printf(" tong = %ld", tong(n));
}