#include<stdio.h>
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
    int palindrome=1;
    for(int i=0;i<(n/2);i++){
        if(arr[i]==arr[n-1-i]){
            palindrome=1;
        }
        else{
            palindrome=0;
        }
    }
    if(palindrome==1){
        printf("it is a palindrome");
    }
    else{
        printf("it is not a palindrome");
    }

    return 0;
}