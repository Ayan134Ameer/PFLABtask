#include <stdio.h>
#include <string.h>
int main(){
	char Arr[4][10] = {"Apple","Orange","Kiwi","Banana"};
	char Arr2[10];
	for(int i=0;i<4;i++){
		printf("%s %d\n",Arr[i],strlen(Arr[i]));
	}
	printf("Enter the word which you want to place at position 2\n");
	scanf(" %s",Arr2);
	strcpy(Arr[2],Arr2);
	printf("%s",Arr[2]);
}