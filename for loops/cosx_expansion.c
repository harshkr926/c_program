#include<stdio.h>
#include<math.h>
int main(){
    int x;
    printf("enter an integer in radian: ");
    scanf("%d",&x);
    float curr_term=1.0;
    float prv_term=1.0;
    float sum=1.0;
    float difference;
    for(int i=1;difference>=0.001;i++){
        curr_term=prv_term*((-1*x*x)/(2*i)*(2*i-1));
        sum=sum+curr_term;
        difference=prv_term-curr_term;
    }
    printf("cos%d=%f",x,sum);
    return 0;
}