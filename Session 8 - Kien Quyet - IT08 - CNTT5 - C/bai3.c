#include<stdio.h>
int main(){
	int n, number[5];
	printf("nhap so nguyen n :");
	scanf("%d",&n);
	
	for(int i = 0; i < n; i++) {
        printf("Nhap so thu %d: ", i + 1);
        scanf("%d", &number[i]);
	
	for(int i = 0; i <= n; i++){
		if(number[i] % 2 == 0);
			printf("so chan la : %d",number[i]);
			scanf("%d",&number[i]);
	}
	printf("so chan la : %d\n",number);
}
	return 0;
}
