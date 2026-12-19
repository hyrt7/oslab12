#include <stdio.h>
#include "calculate.h"

int main(void)
{
    float Numeral;
    char Operation[4];
    float Result;

    printf("Enter number: ");
    scanf("%f", &Numeral);
    printf("Enter operation (+,-,*,/,pow,sqrt,sin,cos,tan): ");
    scanf("%3s", Operation);

    Result = Calculate(Numeral, Operation);
    printf("Result: %6.2f\n", Result);
    return 0;
}
