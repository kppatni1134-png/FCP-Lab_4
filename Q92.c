#include<stdio.h>
#include<stdlib.h>

int main(){
	int *p,n,i,max=INT_MIN;
	printf("Enter the size of array :");
	scanf("%d",&n);
	p=(int*)malloc(sizeof(int)*n);
	
	for(i=0;i<n;i++){
		scanf("%d",&p[i]);
	}
	
	for(i=0;i<n;i++){
		if(p[i]>max){
			max=p[i];
		}
	}
	
	printf("Maximum value is %d",max);
}
