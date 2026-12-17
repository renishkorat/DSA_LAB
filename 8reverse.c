
#include <stdio.h>

int main() {

    int arr[]={10,20,30,40,50};
    int i;

    for(i=4;i>=0;i--){
        printf("%d ",arr[i]);
    }
    return 0;
}



// #include <stdio.h>

// int main() {

//    int num,rev=0,rem;

//     printf("Enter the number :");
//     scanf("%d",&num);

//     while(num!=0){
//         rem=num%10;
//         rev=rev*10+rem;
//         num=num/10;
//     }

//     printf("Reverced: %d",rev);
//     return 0;
// }