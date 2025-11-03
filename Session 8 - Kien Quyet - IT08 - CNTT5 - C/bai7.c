#include<stdio.h>
int main(){
	int n, number[5];
	printf("nhap so nguyen :");
	scanf("%d",&n);
	
	int arr[n];
	for(int i = 0; i < n; i++){
		if(number[i] % 3 ==0);
		printf("nhap so thu tu :",i + 1);
		scanf("%d",&number[i]);
	}
	for(int i = 0; i < n;i++){
		printf("so le la :",number[i]);
		scanf("%d",&number[i]);
	}
		printf("yeu cau nhap lai :",n);
	
	
	return 0;
}
