#include <stdio.h>

int main (){
	int n;
	 printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    int arr[n];
	for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d",&arr[i]);
}
  for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            arr[i] += 3; 
        } else {
            arr[i] += 2; 
        }
    }
	 printf("Mang sau khi thay doi la: \n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
		}
	return 0;
}
