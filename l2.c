#include<stdio.h>
int tribonacci(int n,int n0,int n1,int n2){
	static int count=2;
	if(count==n){
		return n2;
	}
	count++;
	
	return tribonacci(n,n1,n2,n0+n2+n1);
	
}
int main(){
	int n,n0=0,n1=1,n2=1;
	printf("enter number of steps: ");
	scanf("%d",&n);
	int t=tribonacci(n,n0,n1,n2);
	printf("%d",t);
	return 0;
}