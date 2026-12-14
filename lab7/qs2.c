#include<stdio.h>
double power(doublex,inty){
    if(y==0)
    return 1;
    else if(y>0)
    return x*power(x,y-1);
}
int main(){
    double base;
    int exp;
    printf("enter base(x)& exponent(y):");
    scanf("%lf%d",&base,&exp);

    printf("%.2lf^%d=%.4lf\n",base,exp,power(base,exp));
    return 0;

}