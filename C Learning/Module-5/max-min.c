#include <stdio.h>
int main()
{
    int a,b,c;
    scanf("%i %i %i", &a,&b,&c);

//minimum
    if(a<=b && a<=c){
        printf("%i ", a);
    }

    else if(b<=a && b<=c){
        printf("%i ", b);
    }

    else if(c<=a && c<=b){
        printf("%i ", c);

    }
///maximum
    if(a>=b && a>=c){
        printf("%i", a);
    }

    else if(b>=a && b>=c){
        printf("%i", b);
    }

    else if(c>=a && c>=b){
        printf("%i", c);

    }
    
    return 0;
}