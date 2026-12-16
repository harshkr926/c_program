#include<stdio.h>
#include<limits.h>
int main(){
    int n;
    printf("enter a number: ");
    scanf("%d",&n);
    int arr[n];
    int z=1;
    for(int i=0;i<=n-1;i++){
        printf("enter element %d ",z+i);
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<=n-1;i++){
        printf("%d ",arr[i]);
    }
    int max=INT_MIN;
    int smax=INT_MIN;
    for(int i=0;i<=n-1;i++){
    if(arr[i]>max){
        smax=max;
        max=arr[i];
    }
    else if(smax<arr[i] && max!=arr[i]){
        smax=arr[i];
    }
    }
    printf("\nlargest number in this array is:%d",max);
    printf("\nsecond largest number in this array is:%d",smax);
    return 0;
}