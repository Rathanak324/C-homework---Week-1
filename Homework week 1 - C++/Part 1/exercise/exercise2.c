#include <stdio.h>

int main() {
    int choice;
    float a, b, result;

    printf("1. Add\n2. Subtract\n3. Multiply\n4. Divide\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    if (choice == 1)
        result = a + b;
    else if (choice == 2)
        result = a - b;
    else if (choice == 3)
        result = a * b;
    else if (choice == 4) {
        if (b != 0)
            result = a / b;
        else {
            printf("Error: Division by zero\n");
            return 1;
        }
    } else {
        printf("Invalid choice\n");
        return 1;
    }

    printf("Result: %.2f\n", result);
    return 0;
}
