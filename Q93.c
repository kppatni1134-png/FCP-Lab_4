#include<stdio.h>
int main(){
	char p[100],*ptr=p,ch;
	int i,count=0;
	
	while((ch=getchar())!='0'){
		*(ptr+i)=ch;
		i++;
	}
	p[i]='\0';
	for(i=0;*(ptr+i)!='\0';i++){
		if(*(ptr+i+1)==' '||*(ptr+i+1)=='\0'){
			count++;
		}
	}
	
	printf("No of Words %d",count);
	
}
