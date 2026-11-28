#include<stdio.h>
#define N 100
int main()
{
    int n,a[N],b[N],sum=0,count=0;
    double avg;
    if(scanf("%d",&n)!=1||n<=0||n>100)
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
        if(a[i]>avg)
        b[count++]=a[i];
    }
    for(int i=0;i<count;i++)
    {
        if(count==0)
        {printf("\n");}
        printf("%d ",b[i]);
    }
    return 0;
}
