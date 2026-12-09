#include <stdio.h>
#include <stdlib.h>

int main() {
    double num1;
    double num2;
    double result;
    char operation;
    
    printf("Enter first number: ");
    scanf("%lf", &num1);
    printf("You entered: %lf\n", num1);
    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &operation);
    printf("Enter second number: ");
    scanf("%lf", &num2);
    if (operation == '+') {
        result = num1 + num2;
    }
    else if (operation == '-') {
        result = num1 - num2;
    }
    else if (operation == '*') {
        result = num1 * num2;
    }
    else if (operation == '/') {
        if (num2 == 0) {
            printf("Cannot divide by zero\n");
            return 1;
        }
        result = num1 / num2;
    }
    else {
        printf("Invalid operator\n");
        return 1;
    }
    printf("Result: %.2lf\n", result);

    getchar();
    getchar();

    system("pause");
    return 0;
}