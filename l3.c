#include<stdio.h>
typedef struct student{
	int age;
	char fname[50];
	char lname[50];
	int standard;
	
}std;
int main(){
	std s1;
	printf("enter age of student: ");
	scanf("%d",&s1.age);
	printf("enter first name of student: ");
	scanf("%s",&s1.fname);
	printf("enter last name of student: ");
	scanf("%s",&s1.lname);
	printf("enter standard of student: ");
	scanf("%d",&s1.standard);
	printf("%d %s %s %d",s1.age,s1.fname,s1.lname,s1.standard);
	
	return 0;
}