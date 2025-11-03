#include<stdio.h>
int main(){
	int n; 
	printf("nhap phan tu cua mang :");
	scanf("%d",&n);
	
	int arr[n];
	 for(int i = 0; i < n; i++){
	 	printf("nhap thu tu :",i + 1);
	 	scanf("%d",&arr[i]);
	 }
	int max = arr[0];
	int min = arr[0];
	
	 for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
        if (arr[i] < min) {
            min = arr[i];
}
	printf("ket qua phan tu lon nhat :%d\n",max);
	printf("ket qua phan tu nho nhat :%d\n",min);
}
	return 0;
}
