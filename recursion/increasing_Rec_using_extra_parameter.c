#include<stdio.h>
void count (int x,int n){
    if(x>n) return;
    printf("%d\n",x);
    count(x+1,n);
    return ;
}
int main(){
    int n;
    printf("enter a number: ");
    scanf("%d",&n);
    count(1,n);
    return 0;
}