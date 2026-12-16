#include<stdio.h>
int main(){
    int n,k;
    printf("enter the size of array: ");
    scanf("%d",&n);
    printf("enter no.of rotation:  ");
    scanf("%d",&k);
    int arr[n];
    int a=1;
    for(int i=0;i<n;i++){
        printf("enter element no.%d--",a);
        scanf("%d",&arr[i]);
        a++;
    }
    for(int i=0;i<k;i++){
        int temp=arr[i];
        arr[i]=arr[n-1-i];;
        arr[n-1-i]=temp;
    }
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }

    return 0;
}