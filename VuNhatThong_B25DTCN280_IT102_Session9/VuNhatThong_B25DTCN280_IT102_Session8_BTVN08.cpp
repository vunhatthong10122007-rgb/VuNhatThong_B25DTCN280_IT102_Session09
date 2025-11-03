#include <stdio.h>
#include <math.h>

int main(){
    int i,size,j;
    int arr[100];
    int sum = 0;
    int isPrime = 1;

    printf("Nhap so phan tu vao trong mang: ");
    do{
        scanf("%d",&size);
        if(size < 1 || size > 100){
            printf("Nhap sai gia tri yeu cau nhap lai: ");
        }else {break;
        }
    }while(1);

    printf("Nhap gia tri vao mang: \n");
    for(i = 0; i < size; i++){
        printf("arr[%d] = ",i);
        scanf("%d",&arr[i]);
        while(arr[i] < 0){
        printf("Gia tri khong hop le yeu cau nhap lai arr[%d] = ",i);
        scanf("%d",&arr[i]);
    }
    }
    printf("cac gia tri trong mang la: \n");
    for(i = 0; i < size; i++){
        printf("\t%d",arr[i]);
    }printf("\ncac so nguyen to trong mang la: \n");
    for(i = 0; i< size; i++){
        isPrime = 1;
        if(arr[i] < 2){
            isPrime = 0;

        }else{
            for(j = 2; j <= sqrt(arr[i]);j++){
                if(arr[i] % j ==0){
                    isPrime = 0;
                    break;
                }
            }
        }
        if(isPrime){
        printf("\t%d",arr[i]);
        sum+= arr[i];
    }
    }printf("\nTong cac so nguyen to la: %d",sum);

    }
