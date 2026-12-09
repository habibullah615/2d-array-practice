
#include<stdio.h>

int main()
{
    int a[3][3];
    int sum = 0;

    // Input matrix
    for(int i=0; i<3; i++)
    {
        for(int j=0; j<3; j++)
        {
            printf("Enter element: ");
            scanf("%d", &a[i][j]);
        }
    }

    // Calculate boundary sum
    for(int i=0; i<3; i++)
    {
        for(int j=0; j<3; j++)
        {
            if(i==0 || i==2 || j==0 || j==2)
            {
                sum = sum + a[i][j];
            }
        }
    }

    printf("Boundary sum = %d", sum);

    return 0;
}

