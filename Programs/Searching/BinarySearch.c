#include<stdio.h>
void main(){
    int n,key,low=0;

    printf("Enter the size of Array: ");
    scanf("%d",&n);
    int arr[n];
    int h = n-1;
    printf("Enter Array Elements:");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter the element to search: ");
    scanf("%d",&key);

    while(low<=h){
        int mid = (low+h)/2;
        if(key==arr[mid]){
            printf("Element %d found at %d index.\n",key,mid);
            return ;
        }
        else if(key<arr[mid]){
            h = mid-1;
        }
        else{
            low = mid+1;
        }
    }
    printf("Element Not Found!");
    return;

}