#include<stdio.h>
int sum(int s,int n){
    if(n==0) return s;
    return sum(s+n,n-1);
}
int main(){
    int n;
    printf("enter a number: ");
    scanf("%d",&n);
    printf("%d",sum(0,n));
    return 0;
}