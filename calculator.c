#include <stdio.h>

int main() {
    char op;
    double n1, n2, result;

    printf("Simple Calculator\n");
    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);

    printf("Enter two numbers: ");
    scanf("%lf %lf", &n1, &n2);

    switch(op) {
        case '+': result = n1 + n2; break;
        case '-': result = n1 - n2; break;
        case '*': result = n1 * n2; break;
        case '/': 
            if(n2 != 0) result = n1 / n2;
            else { printf("Cannot divide by zero!\n"); return 1; }
            break;
        default: printf("Invalid operator!\n"); return 1;
    }
    printf("Result: %.2lf\n", result);
    return 0;
}