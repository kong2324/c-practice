#include<stdio.h>
int main()
{
    int a[3][4]={0},max,max_i,max_j,i,j;
    for(i=0;i<3;i++)
    {
        for(j=0;j<4;j++)
        {
            scanf("%d",&a[i][j]);
            if(i==0&&j==0)
            max=a[i][j];
            else
            {if(a[i][j]>max)
            max=a[i][j],max_i=i,max_j==j;}
        }
    }
    for(i=0;i<3;i++)
    {
        for(j=0;j<4;j++)
        {
            if(a[i][j]==max)
            printf("max=%d max_i=%d max_j=%d",a[i][j],i,j);
        }
    }
    return 0;
}
