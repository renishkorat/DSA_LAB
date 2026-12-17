// Online C compiler (editor)
// Write and run C online using this editor.


#include <stdio.h>

int main()
{
    int n, i, j, leader;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Leaders in the array are: ");

    for(i = 0; i < n; i++)
    {
        leader = 1;

        for(j = i + 1; j < n; j++)
        {
            if(a[i] < a[j])
            {
                leader = 0;
                break;
            }
        }

        if(leader == 1)
        {
            printf("%d ", a[i]);
        }
    }

    return 0;
}
