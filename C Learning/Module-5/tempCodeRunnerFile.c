#include <stdio.h>
int main()
{
    int C;
    scanf("%d", &C);
    if(C>=65 || C<=90){
      C+=32;
      printf("%c", C);
    }
    else if(C>=97 || C<=122){
      C-=32;
      printf("%c", C);
    }
    return 0;
}