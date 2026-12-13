#include<stdio.h>
float add(float a, float b) { return a + b; }
float sub(float a, float b) { return a - b; }
float mul(float a, float b) { return a * b; }
float divide(float a, float b) { return a / b; }

int main()
{
    float a, b;
    char op;

    printf("Enter (e.g. 10 + 5): ");
    scanf("%f %c %f", &a, &op, &b);

    if(op == '+')
        printf("Result = %.2f", add(a, b));
    else if(op == '-')
        printf("Result = %.2f", sub(a, b));
    else if(op == '*')
        printf("Result = %.2f", mul(a, b));
    else if(op == '/')
    {
        if(b == 0)
            printf("undefined");
        else
            printf("Result = %.2f", divide(a, b));
    }
    else
        printf("wrong operator");

    return 0;
}