#include <stdio.h>
#include <stdlib.h>

int main()
{
    int A[10][10], i,j, sum=0 ,nRA, nCA;

    printf("Enter number of row and column of A matrix=   \n");
    scanf("%d %d", &nRA,&nCA);

    printf("Enter the element of A= \n");

    for(i=0 ; i<nRA; i++)
    {
        for(j=0 ; j<nCA; j++)
        {
            printf("A [%d][%d]=  ", i,j);
            scanf("%d", &A[i][j]);

        }
        printf("\n");

    }

    for (i=0; i<nRA; i++)
    {
        for(j=0; j<nCA; j++)
        {
            printf("4%d", A[i][j]);

        }
        printf("\n");
    }
    for (i=0; i<nRA; i++)
    {
        for(j=0; j<nCA; j++)
        {
            if(i==j)
                sum= sum+ A[i][j];
        }
    }

    printf("Trace of the matrix is = %d ", sum);
    return 0;
}
