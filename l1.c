#include<stdio.h>
int climb(int n){
	if(n==0){
		return 1;
	}
	if(n<0){
		return 0;
	}
return climb(n-1)+climb(n-2);
	
}
int main(){
	int num,r=2;
	printf("enter number of steps: ");
	scanf("%d",&num);
int ways=climb(num);

printf("the ways are %d",ways);
	return 0;
}