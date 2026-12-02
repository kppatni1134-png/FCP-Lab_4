#include <stdio.h>
#include <string.h>

int main()
{
    char st[100], rev[100];
    char *p, *q;

    printf("Enter a string: ");
    scanf("%99s", st);

    p = st + strlen(st) - 1;
    q = rev;

    while (p >= st)
    {
        *q = *p;
        q++;
        p--;
    }

    *q = '\0';

    printf("Reversed string = %s", rev);

}
