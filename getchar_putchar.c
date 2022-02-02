#include<stdio.h>
#include<conio.h>

int main(void)
{

    char ch;
    do
    {
        ch=getchar();
        //ch=getche(); //Echoes both input and output
        //ch=getch(); //Echoes only output
        putchar(ch);
        //putche(ch); //Invalid
        //putch(ch); //Unknown
        putchar('.');
    }
    while(ch!='\n'/*or '\r'*/);
    return 0;
}
