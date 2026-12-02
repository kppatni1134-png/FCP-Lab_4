#include <stdio.h>

int main()
{
    char str[100];
    char *p;
    int count = 0,i;

    printf("Enter a string: ");
    scanf(" %99[^\n]", str);

    p = str;
    while (*p != '\0')
    {
        switch(*(p+i)){
        	case 'a':
        	case 'e':
        	case 'i':
        	case 'o':
        	case 'u':count++;
					
		}

        p++;
    }

    printf("Number of vowels = %d", count);

    
}
