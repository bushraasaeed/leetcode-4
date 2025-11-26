#include<stdio.h>
#include<stdlib.h>
#define MAX_HEIGHT 41
struct box{
	int height;
	int width;
	int length;	
};
int getvolume(struct box b){
	return b.height*b.width*b.length;
}
int main(){
	int n;
	printf("enter number of boxes: ");
	scanf("%d",&n);
	struct box *boxes=(struct box*)malloc(n*sizeof(struct box));
	for(int i=1;i<=n;i++){
		printf("Enter length, width, height: ");
		scanf("%d %d %d",&boxes[i].length,&boxes[i].width,&boxes[i].height);
	}
	for(int i=1;i<=n;i++){
	if(boxes[i].height<MAX_HEIGHT){
		printf("the volume is %d\n",getvolume(boxes[i]));
	}
}
	return 0;
}