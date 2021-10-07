#include <stdio.h>
#include <string.h>

int main(void)
{
   char str[20];
   int i;
   scanf("%[^\n]s", str);
   //scanf("%[^\n]%*c", str);
   if(str[strlen(str)]=='\0')
        printf("YES");
   return 0;
}
