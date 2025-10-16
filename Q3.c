#include<stdio.h>

int main(){
	int marks[10], i, pass[10], fail[10], sum;
	printf("Enter marks: ");
	for(i = 0;i<10;i++){
		scanf("%d", &marks[i]);
		if(marks[i] == -1){
			break;
		}
	}
	for(i=0;i<10;i++){
		if(marks[i] < 5){
			fail[i] = marks[i];
			sum += fail[i];
		}
	}
	for(i=0;i<10;i++){
		if(marks[i] >= 5){
			pass[i] = marks[i];
			sum += pass[i];
		}
	}
	printf("%d", sum);
	float avg = sum/10;
	printf("%.2f", avg);
	
	
}
