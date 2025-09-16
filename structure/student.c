#include <stdio.h>

struct Student 
{
  int rollno;
  char name[15];
  float marks;
};

int main() {
  struct Student student1;
  printf("Please enter student details \n");
  printf("Enter the roll no: ");
  scanf(" %d", &student1.rollno);
  printf("Enter the name: ");
  scanf(" %14s", student1.name);
  printf("Now enter the marks: ");
  scanf(" %f", &student1.marks);

  printf("Here are the student details\n");
  printf("RollNo: %d", "Name: %s", "Marks: %f", student1.rollno, student1.name, student1.marks);
  return 0; 
}