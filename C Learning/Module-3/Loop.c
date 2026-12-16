#include <stdio.h>

int main()
{
  int count = 0;
 
  for (int i = 2; i<=1000; i=i*2)
  {
    printf("%d\n", i);
  }
 printf("Loop finished.\n");
  return 0;
}