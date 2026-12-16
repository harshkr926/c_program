#include<stdio.h>
int main(){
    int n,x;
    printf("enter the size of array: ");
    scanf("%d",&n);
    printf("enter a number: ");
    scanf("%d",&x);
    int a=1;
    int arr[n];
    for(int i=0;i<n;i++){
        printf("enter element no.%d--",a);
        scanf("%d",&arr[i]);
        a++;
    }
    int y=1;
    for(int i=0;i<n;i++){
        if(arr[i]==x){
            y=1;
            break;
        }
        else{
            y=0;
        }
    }
    if(y==1){
        printf("%d")
    }
    return 0;
}