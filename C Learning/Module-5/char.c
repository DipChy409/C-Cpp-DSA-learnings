#include <stdio.h>
int main()
{
    char  ch;
    scanf("%c", &ch);

    printf("%c\n", ch+55);

    if(ch>='A' && ch<= 'Z'){
        ch+=32;
        printf("%c", ch);
    }
    else if(ch>='a' && ch<='z'){
        ch-=32;
        printf("%c", ch);
    }


    return 0;
}