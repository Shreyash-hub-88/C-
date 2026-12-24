#include<stdio.h>
void main(){
    int n;
    printf("Enter the size of array: ");
    scanf("%d",&n);
    int a[n];
    printf("Enter Array Elemnts: ");
    for(int i = 0;i < n;i++){
        scanf("%d",&a[i]);
    }

    for(int i = 0;i < n-1;i++){
        for(int j = i+1;j <= n-1;j++){
            if(a[j] <= a[i]){
                int temp  = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    printf("Sorted Array:\t");
    for(int i = 0;i < n;i++){
        printf("%d\t", a[i]);
    }
}