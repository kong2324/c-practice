#include<stdio.h>
#define N 100
int main()
{
    int n,a[N]={0},max,i,j;
    if(scanf("%d",&n)!=1||n<=0||n>100)
    {return 0;}
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        if(i==0)
        max=a[i];
        else
        {
            if(max<a[i])
            {max=a[i];
                j=i;}
        }
    }
    for(i=0;i<n;i++)
    {
        if(i==j)
        continue;
        else
        {if(i>0)
        printf(" ");
        printf("%d",a[i]);}
    }
    return 0;
}
