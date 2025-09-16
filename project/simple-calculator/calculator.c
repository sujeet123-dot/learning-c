#include <stdio.h>

int main()
{
  int choice;

  do
  {
    printf("\n Welcome to Simple calculator\n");
    printf("\nChoose one of the following options: ");
    printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Multiplication");
    printf("\n4. Division");
    printf("\n5. Modulus");
    printf("\n6. Power");
    printf("\n7. Exit");
    printf("\n Now enter your choice: ");
    scanf("%d", &choice);
  } while (choice != 7);

  return 0;
}