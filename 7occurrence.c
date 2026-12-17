#include <stdio.h>

int main() {

   int arr[100],n,i,search,count=0;

    printf("Enter the array size: ");
    scanf("%d",&n);

    printf("Enter array element :\n");
    for(i =0; i<n; i++){
        scanf("%d",&arr[i]);
    }

      printf("Enter element to count: ");
    scanf("%d", &search);

    for(i = 0; i < n; i++) {
        if(arr[i] == search) {
            count++;
        }
    }

    printf("Occurrence of %d = %d", search, count);
}