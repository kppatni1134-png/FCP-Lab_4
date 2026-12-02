#include<stdio.h>
#include<stdlib.h>

int main(){
	int *p,n,i=0;
	
	scanf("%d",&n);
	
	p=(int*)malloc(4*n);
	
	for(i=0;i<n;i++){
		scanf("%d",p+i);
	}
	
	for(i=0;i<n;i++){
		printf("%d",*(p+i));
	}
}
