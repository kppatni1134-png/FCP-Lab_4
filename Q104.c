#include<stdio.h>

enum color
{
    RED, GREEN, BLUE, YELLOW, WHITE, BLACK
};

int main()
{
    enum color c;

    printf("0.RED\n");
    printf("1.GREEN\n");
    printf("2.BLUE\n");
    printf("3.YELLOW\n");
    printf("4.WHITE\n");
    printf("5.BLACK\n");

    printf("Enter your choice: ");
    scanf("%d",&c);
    
    

    switch(c)
    {
        case RED:
            printf("Hexadecimal code = #FF0000");
            break;

        case GREEN:
            printf("Hexadecimal code = #00FF00");
            break;

        case BLUE:
            printf("Hexadecimal code = #0000FF");
            break;

        case YELLOW:
            printf("Hexadecimal code = #FFFF00");
            break;

        case WHITE:
            printf("Hexadecimal code = #FFFFFF");
            break;

        case BLACK:
            printf("Hexadecimal code = #000000");
            break;

        default:
            printf("Invalid choice");
    }


}
