#include<stdio.h>
int main(void){
	int a,flag=1;
	printf("enter a number:");
	scanf("%d",&a);
	for(int i=2;i<a;i++){
		if(a%i==0){
			flag=0;
		}
	}
	if(flag==0){
		printf("not a prime number\n");
	}
	else{
		printf("it is a prime number\n");
	}
	
	return 0;
}
