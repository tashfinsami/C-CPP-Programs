    #include<stdio.h>
    #include<string.h>

    int main(void)
    {
        int i,j,l,p;
        unsigned char cap[1255],lit[1255],word[1255];
        for(i=0;i<26;i++)
            cap[i]='A'+i;
        for(i=0;i<26;i++)
            lit[i]='a'+i;
        scanf("%s",&word);
        l=strlen(word);
        for(j=0;j<l;j++)
            for(i=0;i<26;i++)
                if(word[0]==lit[i]) word[0]=cap[i];


        for(j=0;j<l;j++) printf("%c11",word[j]);
        return 0;
    }
