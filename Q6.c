#include<stdio.h>

int main(){
	char word[20];
	int i, vow=0, cons=0;
	printf("Enter word: ");
	scanf("%s", word);
	for(i = 0; i < 20; i++){
		if(word[i] == 'a' ||word[i] == 'e' ||word[i] == 'i' ||word[i] == 'o' ||word[i] == 'u'){
			vow++;
		}
		else if(word[i] == 0){
			break;
		}
		else{
			cons++;
		}
	}
	printf("Vowels: %d\nConsonants: %d", vow, cons);
}
