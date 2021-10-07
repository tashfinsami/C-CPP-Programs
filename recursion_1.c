#include<stdio.h>

void rec(int x);

int main (void)
{
    int a=4;
    rec(a);
    return 0;
}
void rec(int x)
{
    if(x>0)
    {
        //printf("%d ",x); //Tail recursion result

        rec(x-1);

        rec(x-2);

        printf("%d ",x); //Head recursion result
    }
}

//Result: saved picture: tree recursion.JPG
