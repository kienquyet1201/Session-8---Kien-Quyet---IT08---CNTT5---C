#include<stdio.h>
#include<math.h>
int main(){
	int n;
	printf("nhap so phan tu :");
	scanf("%d",&n);
	
	int arr[n];
	for(int i = 0; i < n; i++){
		printf("arr[%d]",i);
		scanf("%d",arr[i]);
	}
	printf("mang sau khi nhap la :");
	for(int i = 0; i < n; i++){
		printf("%d",arr[i]);
		scanf("%d",arr[i]);
	}
	printf("\n");
	printf("cac so nguyen to trong mang la :");
	for(int i=0; i<n; i++){
		if(arr[i]<2) continue;
		int check =0;
		for(int j=2;j<=sqrt(arr[i]);j++){
		if(arr[i] % j == 0){
		check =1;
		break;
}	
}if(check == 0)printf("%d",arr[i]);
}
	
	return 0;
}
