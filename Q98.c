#include <stdio.h>
#include <stdlib.h>

int main()
{
    int r1, c1, r2, c2, i, j, k;

    int *a, *b, *result;

    printf("Enter rows and columns of first matrix: ");
    scanf("%d%d", &r1, &c1);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d%d", &r2, &c2);

    if (c1 != r2)
    {
        printf("Matrix multiplication not possible.");
        return 0;
    }

    a = malloc(r1 * c1 * sizeof(int));
    b = malloc(r2 * c2 * sizeof(int));
    result = calloc(r1 * c2, sizeof(int));


    printf("Enter first matrix:\n");

    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            scanf("%d", a + i*c1 + j);

    printf("Enter second matrix:\n");

    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            scanf("%d", b + i*c2 + j);

    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            for (k = 0; k < c1; k++)
            {
                *(result + i*c2 + j) +=
                (*(a + i*c1 + k)) * (*(b + k*c2 + j));
            }
        }
    }

    printf("Product of matrices:\n");

    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            printf("%d ", *(result + i*c2 + j));
        }
        printf("\n");
    }

    free(a);
    free(b);
    free(result);


}
