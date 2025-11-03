#include <stdio.h>

int main() {
	int i,n;
	printf("nhap so phan tu :");
	scanf("%d",&n);
	int a[n];
	for (i=0;i<n;i++){
		printf("nhap a[%d] :", i);
		scanf("%d", &a[i]);
	}
	printf("cac phan tu trong mang la:");
	for (i=0;i<n;i++){
		printf("%d ", a[i]);
	}
}
