#include <stdio.h>
#include <stdlib.h>

struct student{
	int rollno;
	char name[20];
	int marks;
};

int main(){
	FILE *fp;
	
	int n,i;
	
	printf("Enter numer of students");
	scanf("%d",&n);
	
	struct student *p;
	
	p=(struct student*)malloc(sizeof(struct student)*n);
	
	for(i=0;i<n;i++){
		
		printf("==========================================");
		
		printf("\nEnter the rollno of st %d :",i+1);
		scanf("%d",&(p+i)->rollno);
		
		getchar();
		
		printf("Enter the student %d name :",i+1);
		fgets((p+i)->name,sizeof((p+i)->name),stdin);
		
		printf("Enter the marks of st %d :",i+1);
		scanf("%d",&(p+i)->marks);
			
	}
	
	fp=fopen("SVNIT.txt","r+");
	
	
	
	
	for(i=0;i<n;i++){
		
		fprintf(fp,"==========================================\n");
		
		fprintf(fp,"Student %d\n",i+1);
		
		fprintf(fp,"Name :%s\n",(p+i)->name);
		
		fprintf(fp,"Roll No :%d\n",(p+i)->rollno);
		
		fprintf(fp,"Marks :%d\n",(p+i)->marks);
		
	}
	
	
	
}
