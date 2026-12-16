// #include<stdio.h>
// #include<math.h>
// int main(){
// int x,fact,n;
// printf("enter x for the value of cosx: ");
// scanf("%d",&x);
// printf("enter n: ");

// scanf("%d",&n);
// float y;
// fact=1;
// for(int i=1;i<=n;i++){
//     fact=fact*i;
//     y=(pow((-1),n))*(pow(x,2*n))/(2*fact);
// }
// printf("enter y=%f",y);
// return 0;
// }
#include<stdio.h>
int main(){
    int x,i;
    float sum=1,term=1;
    printf("enter the value of x: ");
    scanf("%d",&x);
    for(i=1;fabs(term)>=0.001;i++){
        term = term*(-1)*x*x/((2*i-i)*(2*i));
        sum=sum+term;
    }
    printf("value of cos(%d)=%f",x,sum);
    return 0;
}