#include<stdio.h>
void main(){
    int n,key;
    int arr[n];
    printf("Enter the size of array:");
    scanf("%d",&n);

    printf("Enter Array Elements:");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    printf("Enter Elements to Search: ");
    scanf("%d",&key);
    
    for(int i=0;i<n;i++){
        if(key==arr[i]){
            printf("%d found at %dth Index\n",key,i);
            return;
        }

    }
    printf("Element Not Found!\n");
    
    printf("Array Elements:\t");
    for(int i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }
}