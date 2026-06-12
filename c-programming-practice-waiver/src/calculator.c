#include <stdio.h>

static int read_number(const char *prompt, double *value) {
    printf("%s", prompt);
    return scanf("%lf", value) == 1;
}

static int read_operator(char *operation) {
    printf("Choose operation (+, -, *, /): ");
    return scanf(" %c", operation) == 1;
}

static int calculate(double left, double right, char operation, double *result) {
    switch (operation) {
    case '+':
        *result = left + right;
        return 1;
    case '-':
        *result = left - right;
        return 1;
    case '*':
        *result = left * right;
        return 1;
    case '/':
        if (right == 0.0) {
            return 0;
        }
        *result = left / right;
        return 1;
    default:
        return 0;
    }
}

int main(void) {
    double left = 0.0;
    double right = 0.0;
    double result = 0.0;
    char operation = '\0';

    puts("Simple C Calculator");

    if (!read_number("Enter first number: ", &left) ||
        !read_operator(&operation) ||
        !read_number("Enter second number: ", &right)) {
        puts("Invalid input.");
        return 1;
    }

    if (!calculate(left, right, operation, &result)) {
        puts("Invalid operation or division by zero.");
        return 1;
    }

    printf("Result: %.2f\n", result);
    return 0;
}
