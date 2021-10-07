#include <stdio.h>

int daycount(int a,int b);

int leapcount(int c);

int main(void)
{
    //par-1 start
    int d_s,m_s,y_s,d_e,m_e,y_e;
    printf("Enter start dd/mm/yyyy:\n");
    scanf("%d%d%d",&d_s,&m_s,&y_s);
    printf("\nEnter end dd/mm/yyyy:\n");
    scanf("%d%d%d",&d_e,&m_e,&y_e);
    printf("\nCalculating...\n");
    //par-1 end

    //par-2 start
    int i,f_count=0;
    for(i=y_s;i<=y_e;i+=1)
    {
        int j_s,j_e;
        if(i==y_s)
        {
            j_s=m_s;

            if(y_s==y_e)
                j_e=m_e;
            else
                j_e=12;
        }
        else if(i==y_e)
        {
            j_s=1;
            j_e=m_e;
        }
        else
        {
            j_s=1;
            j_e=12;
        }
        for(;j_s<=j_e;j_s+=1)
        {
            int k_s,k_e,l_c;
            if(j_s=m_s&&i==y_s)
            {
                k_s=d_s;

                if(j_s==j_e)
                    k_e=d_e;
                else
                    k_e=daycount(i,j_s);
            }
            else if(j_s==m_e&&i==y_e)
            {
                k_s=1;
                k_e=d_e;
            }
            else
            {
                k_s=1;
                k_e=daycount(i,j_s);
            }
            for(;k_s<=k_e;k_s+=1)
            {
                f_count+=1;
            }
        }
    }
    //par-2 end

    //par-3 start
    f_count-=1;
    printf("Number of days: %d\n",f_count);
    return 0;
    //par-3 end
}
int daycount(int a,int b)
{
    int l_c,res;
    l_c=leapcount(a);
    if(b==1||b==3||b==5||b==7||b==8||b==10||b==12)
        res=31;
    else if(b==4||b==6||b==9||b==11)
        res=30;
    else
    {
        if(l_c)
            res=29;
        else
            res=28;
    }
    return res;
}
int leapcount(int c)
{
    int res;
    if((c%100!=0&&c%4==0)||c%400==0)
        res=1;
    else
        res=0;
    return res;
}
