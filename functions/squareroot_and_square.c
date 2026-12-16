#include<stdio.h>
#include<math.h>
void basic(float a){
    int x=sqrt(a);
    printf("squareroot=%d",x);
    int y=a*a;
    printf("\nsquare of the number=%d",y);
    return;
}
int main(){
    int n;
    printf("enter a number: ");
    scanf("%d",&n);
    basic(n);
    return 0;
}