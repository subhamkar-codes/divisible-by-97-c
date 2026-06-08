#include <stdio.h>

int main()
{
    int a;
    printf("Enter the number: \n");
    scanf("%d", &a);
    printf("The value of remainder is %d\n", a % 97);
    // if the output came 0 then the nuber 'a' which u will put is divisible
    //  BUt if is not 0 then the number is not divisible
    return 0;
}