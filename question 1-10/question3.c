#include <stdio.h>

int main() {
  char name[25];

  printf("Please enter your name: ");
  scanf(" %24s", name);
  printf("Welcome %s to my world", name);
}