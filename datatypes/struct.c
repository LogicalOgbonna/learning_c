#include <stdio.h>
#include <stdlib.h>
struct fraction {
  int numerator;
  int denominator;
};

typedef struct fraction Fraction;

struct node {
  int data;
  struct node *next;
};

static void swap(int *k, int *l);
int main() {
  Fraction f[] = {{1, 2}, {3, 4}, {5, 6}};
  printf("f: %p\n", f);
  // printf("f: %d\n", NULL);
  //   struct Fraction f2, f1;
  //   struct Fraction *pointer = &f;
  //   for (int i = 0; i < 3; i++) {
  //     printf("f[%d].numerator: %d\n", i, pointer->numerator);
  //     printf("f[%d].denominator: %d\n", i, pointer->denominator);
  //     pointer++;
  //   }

  //   int board[10][10];
  //   board[0][0] = 13;
  //   board[9][9] = 13;
  swap(&f[0].numerator, &f[1].numerator);
  printf("f[0].numerator: %d\n", f[0].numerator);
  printf("f[1].numerator: %d\n", f[1].numerator);
  return 0;
}

static void swap(int *a, int *b) {
  int temp = *a;
  *a = *b;
  *b = temp;
}