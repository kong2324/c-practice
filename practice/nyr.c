#include<stdio.h>
int main()
{
    int y,m;
    while(scanf("%d %d",&y,&m)==2)
    {
        if(m<1||m>12)
        {printf("invalid month\n");
        continue;}
        if((y%4==0&&y%100!=0)||y%400==0)
        {
            if(m==1||m==3||m==5||m==7||m==8||m==10||m==12)
            printf("%d-%d: 31 days\n",y,m);
            else if(m==4||m==6||m==9||m==11)
            printf("%d-%d: 30 days\n",y,m);
            else
            printf("%d-%d: 29 days\n",y,m);
        }
        else
        {if(m==1||m==3||m==5||m==7||m==8||m==10||m==12)
            printf("%d-%d: 31 days\n",y,m);
            else if(m==4||m==6||m==9||m==11)
            printf("%d-%d: 30 days\n",y,m);
            else
            printf("%d-%d: 28 days\n",y,m);
        }
    }
     return 0;
}
