#include <stdio.h>

int main()
{
  int rollno[5] = {1, 2, 3, 4, 5};
  char name[5][20] = {"Ram", "Shayam", "Sita", "Geeta", "Sameer"};
  float marks[5] = {85.5, 78.9, 97, 96.5, 99.9};

  for (int i = 0; i < 5; i++)
  {
    printf("\nStudent Name: %s, RollNo: %d, Marks: %.2f", name[i], rollno[i], marks[i]);
  }
}