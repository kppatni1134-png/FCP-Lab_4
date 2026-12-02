#include<stdio.h>

int main(){
	char ch;
	int count=0;
	FILE *fp;
	fp = fopen("name.txt","r+");
	while((ch = fgetc(fp)) != EOF){
		switch(ch){
			case 'a':
			case 'e':
			case 'i':
			case 'o':
			case 'u':count++;
		}
	}
	
	printf("%d",count);
	fclose(fp);
}
