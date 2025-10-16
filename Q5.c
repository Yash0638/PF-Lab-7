#include<stdio.h>
int main(){
	int i, num[10],temp=0,max,min;
	printf("Enter num: ");
	for(i=0;i < 10;i++){
		scanf("%d", &num[i]);
	}
	for(i=0;i<10;i++){
		if(num[i] > temp){
			max = num[i];
			temp = num[i];
		}
		
	}
	
	for(i=0;i<10;i++){
		if(num[i] < temp){
			min = num[i];
			temp = num[i];
		}
		
	}
	printf("Max: %d\nMin: %d\n", max,min);
	printf("Diff: %d", max-min);
	
	
}
