#include <stdio.h>
int main()
{
    //Adding value as user Input.....
    int N;
    scanf("%d", &N);
    int sum = 0;
    for (int i = 1; i <= N; i++)
    {
        sum += i;
    }
    printf("Total: %i\n", sum);
    return 0;
}