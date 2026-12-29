#include<stdio.h>
int count(int n){
    if(n==0) return 0;
    printf("%d\n",n);
    return count(n-1);
}
int main(){
    int n;
    printf("enter a number: ");
    scanf("%d",&n);
    count(n);
    return 0;
}