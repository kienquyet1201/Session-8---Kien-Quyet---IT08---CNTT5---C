#include<stdio.h>
int main(){
	int n;
	printf("nhap so phan tu cua mang :");
	scanf("%d",&n);
	
	int arr[n];
	for(int i = 0; i < n; i++){
		printf("nhap phan tu thu :",i + 1);
		scanf("%d",&arr[i]);
	}
	
	for(int i = 0; i < n; i++){
		printf("nhap phan tu co trong mang :%d",arr[i]);
	}
	printf("\n");
	
	
	
	return 0;
}
