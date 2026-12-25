/*
* Menu-Driven Calculator
* Concepts: switch, operators, loops
*/
#include <stdio.h>

int main(void)
{
   int choice, i;
   double a, b, result;

   do {
       printf("\n===== MENU-DRIVEN CALCULATOR =====\n");
       printf("1. Addition\n");
       printf("2. Subtraction\n");
       printf("3. Multiplication\n");
       printf("4. Division\n");
       printf("5. Modulus\n");
       printf("6. Power\n");
       printf("7. Exit\n");
       printf("Enter your choice: ");
       if (scanf("%d", &choice) != 1) {
           printf("Invalid input. Program closed.\n");
           break;
       }

       if (choice == 7) {
           printf("Thank you.\n");
           break;
       }
       if (choice < 1 || choice > 7) {
           printf("Invalid choice. Try again.\n");
           continue;
       }

       printf("Enter two numbers: ");
       if (scanf("%lf %lf", &a, &b) != 2) {
           printf("Invalid input. Program closed.\n");
           break;
       }

       switch (choice) {
           case 1:
               printf("Result = %.2f\n", a + b);
               break;
           case 2:
               printf("Result = %.2f\n", a - b);
               break;
           case 3:
               printf("Result = %.2f\n", a * b);
               break;
           case 4:
               if (b == 0)
                   printf("Error: cannot divide by zero.\n");
               else
                   printf("Result = %.2f\n", a / b);
               break;
           case 5:
               if (a != (int)a || b != (int)b)
                   printf("Error: modulus needs whole numbers.\n");
               else if (b == 0)
                   printf("Error: cannot divide by zero.\n");
               else
                   printf("Result = %d\n", (int)a % (int)b);
               break;
           case 6:
               if (b < 0 || b != (int)b) {
                   printf("Error: power must be 0 or a positive whole number.\n");
               } else {
                   result = 1;
                   for (i = 1; i <= (int)b; i++)
                       result *= a;
                   printf("Result = %.2f\n", result);
               }
               break;
       }
   } while (choice != 7);

   return 0;
}
