#include<stdio.h>
int main()
{
    int max,a[100][100]={0},i,j;
    for(i=0;i<3;i++)
    {
        for(j=0;j<4;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<3;i++)
    {max=a[i][0];
        for(j=0;j<4;j++)
        {
            if(max<a[i][j])max=a[i][j];
        }
        printf("row %d max=%d\n",i,max);
    }
    return 0;

}
