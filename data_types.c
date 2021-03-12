#include<stdio.h>

int main(void)
{
  int i;
  unsigned char j;
  i=0;
  for(j=150;j<=250;j++)
  {
      i=j+i;
  }
  printf("%d",i);
  return 0;
}
