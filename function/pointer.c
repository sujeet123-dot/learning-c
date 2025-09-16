#include <stdio.h>

int main() {
  int i = 3;
  int *j;
  j = &i;
  int **k;
  k = &j;

  printf("Address of i = %p",&i);
  printf("\n Address of i = %p",j);
  printf("\n Address of i = %p",*k);
  printf("\n Address of j = %p",&j);
  printf("\n Address of j = %p",k);
  printf("\n Address of k = %p",&k);
  printf("\n value of j = %p",j);
  printf("\n value of i = %d",i);
  printf("\n value of i = %d",*(&i));
  printf("\n value of i = %d",*j);
  printf("\n value of i = %d",**k);
  return 0;
}