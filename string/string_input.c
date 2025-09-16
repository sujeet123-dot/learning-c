#include <stdio.h>

int main()
{
  char name[50];
  printf("Please enter your name: ");
  // gets(name);
  printf("GOOD MORNING: "); // name
  puts(name);

  printf("Now Enter Your Nickname: ");
  fgets(name, sizeof(name), stdin);
  puts(name);

  return 0;
}