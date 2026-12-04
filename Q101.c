#include<stdio.h>

int main()
{
    FILE *fp;
    int roll;
    char name[50];
    float marks;

    fp=fopen("SVNITSTUDENT.DAT","a");

    if(fp==NULL)
    {
        printf("File not opened");
        return 1;
    }

    printf("Enter roll no: ");
    scanf("%d",&roll);

    printf("Enter name: ");
    scanf("%s",name);

    printf("Enter marks: ");
    scanf("%f",&marks);

    fprintf(fp,"%d %s %.2f\n",roll,name,marks);

    fclose(fp);

    printf("Data added successfully");

    return 0;
}
