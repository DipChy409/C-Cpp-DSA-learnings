#include <stdio.h>
int main()
{
  int num1;
  scanf("%i", &num1);
      
  if(num1/1000%2 == 0){
    printf("Y");
  }
  else
  {
    printf("NO");
  }
  return 0;
}