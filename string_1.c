#include<stdio.h>
#include<string.h>

char words[][2][40]={"dog","kukur","no","na","year","bochor","I","ami"};

int main(void)
{
    int i=0;
    char english[80];
    gets(english);
    while(strcmp(words[i][0],""))
    {
        if(!strcmp(english,words[i][0])) {
            printf("%s\n",words[i][1]); break; }
        i++;
    }
    if(!strcmp(words[i][0],""))
        printf("no words\n");
    return 0;
}
