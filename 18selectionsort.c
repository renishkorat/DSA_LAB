#include <stdio.h>

int main()
{
    // int a[5] = {64, 25, 12, 22, 11};

    int a[100],n, i, j, min, temp;

    printf("Enter array size: ");
    scanf("%d",&n);

    printf("Enter elememt: ");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    for(i = 0; i < 4; i++)
    {
        min = i;

        for(j = i + 1; j < 5; j++)
        {
            if(a[j] < a[min])
            {
                min = j;
            }
        }

        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }

    printf("Sorted Array: ");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}