#include<stdio.h>
#include<math.h>
int main()
{
double x,sinx=0;
double t;
int sign=1,n=1;
printf("ÇëÊäÈëxµÄÖµ:");
scanf("%lf",&x);
t=x;
while(fabs(t)>=1e-6)
{
sinx=sinx+t;
n=n+2;
sign=-sign;
t=t*(-x)*x/(n*(n-1));
}
printf("sin(x)=%lf\n",sinx);
return 0;
}
