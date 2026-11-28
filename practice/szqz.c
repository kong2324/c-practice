#include<stdio.h>
#define N 100
int main()
{
    int n,min,max,a[N],sum=0;
    double avg;
    scanf("%d",&n);
    if(n>100||n<=0)
    {printf("invalid n\n");
    return 0;}
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        sum+=a[i];
    }
    avg=(double)sum/n;
    for(int i=0;i<n;i++)
    {
        if(i==0)
        {min=a[i],max=a[i];}
        else
        {
            if(min>a[i])min=a[i];
            if(max<a[i])max=a[i];
        }
    }
    printf("sum=%d max=%d min=%d avg=%.2f",sum,max,min,avg);
    return 0;

}
