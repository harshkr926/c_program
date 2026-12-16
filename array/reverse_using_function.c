#include<stdio.h>
void reverse(int arr[],int n){
    int i=0;
    int j=n-1;
    int temp;
    while(i<j){
        temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
        i++;
        j--;
    }
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }

    return;
}
int main(){
    int n;
    printf("enter the size of array: ");
    scanf("%d",&n);
    int arr[n];
    int a=1;
    for(int i=0;i<n;i++){
        printf("enter element no.%d--",a);
        scanf("%d",&arr[i]);
        a++;
    }
    reverse(arr,n);
    return 0;
}