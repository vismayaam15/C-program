#include <stdio.h>
float add(float a, float b) 
{
    return a + b;
}
float subtract(float a, float b)
 {
    return a - b;
}
float multiply(float a, float b)
 {
    return a * b;
}
float divide(float a, float b)
 {
    return a / b;
}
int main(void)
 {
    int choice;
    float num1, num2;
    while (1) 
    {
        printf("\n1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        if (choice == 5)
         {
            break;
        }
        printf("Enter two numbers: ");
        scanf("%f %f", &num1, &num2);
        switch (choice)
         {
            case 1:
                printf("Result: %.2f\n", add(num1, num2));
                break;
            case 2:
                printf("Result: %.2f\n", subtract(num1, num2));
                break;
            case 3:
                printf("Result: %.2f\n", multiply(num1, num2));
                break;
            case 4:
                if (num2 == 0)
                 {
                    printf("Cannot divide by zero\n");
                }
                 else
                  {
                    printf("Result: %.2f\n", divide(num1, num2));
                }
                break;
            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}