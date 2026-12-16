#include <stdio.h>

int main()
{
  int count = 100;
  for (int i = 1; i <= count; i=i+2)
  {
    printf("%d\n", i);
  }
 printf("Loop finished.\n");
  return 0;
}