#include <stdio.h>

int main() {
	int n, i, x;
	printf("nhap so phan tu :");
	scanf("%d", &n);
	int a[n];
	for (i=0;i<n;i++){
		printf("nhap gia tri a[%d]",i);
		scanf("%d", &a[i]);
	}
		printf("nhap gia tri x can tim :");
		scanf("%d", &x);
	int search=0;
	for (i=0;i<n;i++){
		if (a[i]==x){
			printf("%d xuat hien trong mang o vi tri thu %d\n", x, i);
			search=1;
		}
	}
		if (!search){
		printf("%d khong xuat hien trong mang \n", x);
		}
		return 0;
}
