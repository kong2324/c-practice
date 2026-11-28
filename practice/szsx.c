#include<stdio.h>
#define N 100
int main()
{
    int n,avg,a[N],b[N],sum=0,count=0;
    if(scanf("%d",&n)!=1)
    {printf("invalid n\n");
    return 0;}
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        sum+=a[i];
    }
    avg=sum/n;
    for(int i=0;i<n;i++)
    {
        if(a[i]>avg)
        b[count++]=a[i];
    }
    for(int i=0;i<count;i++)
    {
        printf("%d",b[i]);
    }
    return 0;
}
