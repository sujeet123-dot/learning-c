#include <stdio.h>

void fibonacci(int n) {
  int t1 = 0, t2 = 1, nextTerm;
  printf("Fibonacci Series: %d, %d", t1, t2);
  for (int i = 3; i <= n; ++i) {
    nextTerm = t1 + t2;
    printf(", %d", nextTerm);
  }
}

int main() {
    int n ;
    printf("Enter the number of terms: ");
    scanf("%d", &n);

    if (n < 1) {
        printf("Number of terms should be at least 1.");
    } else if (n == 1) {
        printf("Fibonacci Series : 0");
    } else {
        fibonacci(n);
    }
    return 0;
  
}