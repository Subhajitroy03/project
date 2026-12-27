#include<stdio.h>
int main(void){
	int a,flag=1;
	printf("Enter a number:");
	scanf("%d",&a);
	for(int i=2;i<a/2;i++){
		if(a%i==0){
			flag=0;
		}
	}
	if(flag==0){
		printf("It is not a prime number\n");
	}
	else{
		printf("It is a prime number\n");
	}
	printf("Good Night...\n");
	return 0;
}
