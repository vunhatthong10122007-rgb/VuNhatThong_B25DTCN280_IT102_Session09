#include <stdio.h>
#include <math.h>

int main() {
	int n,i,S=0;
	printf("nhap phan tu cua mang: ");
	scanf("%d",&n);
	int a[n];
	for (i=0;i<n;i++){
		printf("nhap gia tri a[%d]", i);
		scanf("%d", &a[i]);
		S += a[i];
	}
	float Tb;
	Tb = (float)S / n;
	printf("Gia tri trung binh cua phan tu la : %.2f", Tb);

	
	
}
