#include <stdio.h>
int main(){
	int a[5]= {2,4,7,9,14};
	int i;
	printf("Cac phan tu trong mang la: ");
	for(i=0;i<5;i++){
	
	printf("%d",a[i]);
}
	
	int dem=0;
	printf("\nCac so chan la:");
	for(i=0;i<5;i++){
	if(a[i] %2 ==0){
		printf("%d",a[i]);
		dem++;
	}
	}
	if(dem=0){
		printf("\nMang khong chua so chan");
	}
	
	
	return 0;
}


