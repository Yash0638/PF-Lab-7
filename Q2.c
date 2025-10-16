#include<stdio.h>

int main(){
	int arr[10], num,count=0,i;
	printf("Enter num: ");
	for(i=0;i<10;i++){
		scanf("%d", &arr[i]);
		
	}
	printf("Enter num you want to find: ");
	scanf("%d", &num);
	
	for(i=0;i<10;i++){
		if(arr[i] == num){
			count++;
		}
		
	}
	printf("The number occured: %d times", count);
}
