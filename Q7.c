#include<stdio.h>

int main() {
	int arr[10];
	int check[100] = {0};  
	int i;
	
	printf("Enter num:\n");
	for (i = 0; i < 10; i++) {
	    scanf("%d", &arr[i]);
	}
	
	
	for (i = 0; i < 10; i++) {
	    if (check[arr[i]] == 0) {
	        check[arr[i]] = 1;  
	    } else {
	        arr[i] = -1; 
	    }
	}
	
	
	printf("\nUpdated array:\n");
	for (i = 0; i < 10; i++) {
	    printf("%d ", arr[i]);
	}



}

