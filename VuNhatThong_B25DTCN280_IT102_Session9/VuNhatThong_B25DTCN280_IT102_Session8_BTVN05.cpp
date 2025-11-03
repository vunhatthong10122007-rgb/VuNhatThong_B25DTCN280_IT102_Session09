#include <stdio.h>

int main() {
	int i,n;
	int Tc=0, Tl=0;
	printf("nhap so phan tu :");
	scanf("%d", &n);
	int a[n];
	for (i=0;i<n;i++){
		printf("gia tri a[%d]", i);
		scanf("%d",&a[i]);
}
	printf("\ncac so chan trong mang la: ");
	for (i=0;i<n;i++){
		if (a[i]%2==0){
			printf("%d ", a[i]);
			Tc ++;
		}
	}
	
	printf("\ncac so le trong mang la; ");
	for (i=0;i<n;i++){
		if (a[i]%2!=0){
			printf("%d ", a[i]);
			Tl ++;
		}
	}
	printf("\ntong so chan la : %d", Tc);
	printf("\ntong so le la : %d", Tl);
	return 0;
}
