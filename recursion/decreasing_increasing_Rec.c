#include<stdio.h>
void count(int n){
    if (n==0) return ;
    printf("%d\n",n);
    count(n-1);
    if(n==1) return ; //ye condition de bhi sakte hai aur naa bhi.
    printf("%d\n",n);
    return ;
}
int main(){
    int n;
    printf("enter a number:  ");
    scanf("%d",&n);
    count(n);
    return 0;
}