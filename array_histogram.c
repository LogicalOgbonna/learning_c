#include <stdio.h>

int main() {
  int c;
  int nwhite, nother;
  int ndigit[10];

  nwhite = nother = 0;
  for (int i = 0; i < 10; ++i)
    ndigit[i] = 0;

  while ((c = getchar()) != EOF) {
    if (c >= '0' && c <= '9') {
      ++ndigit[c - '0'];
    } else if (c == ' ' || c == '\n' || c == '\t') {
      ++nwhite;
    } else {
      ++nother;
    }
  }

  /*
    [0, 1, 2, 3, 4, 5, 6, 7, 8, 9]
              |
              V
    [0, 0, 0, 0, 0, 0, 0, 0, 0, 0]
              |
              V
    [0, 5, 0, 0, 0, 0, 0, 0, 1, 1]
              |
              V
    9
    8
    7
    6
    5   *
    4   *
    3   *
    2   *
    1   *             * *
    0   *             * *
      0 1 2 3 4 5 6 7 8 9
  */

  printf("Histogram of digits:\n");
  for (int i = 9; i >= 0; --i) {
    // print the digit
    printf("%d", i);

    // store the number of occurrences of the digit
    int occurrences = ndigit[i];

    for (int j = 0; j < i; ++j) {
      if (ndigit[j] == i) {
        printf("%*c", j, '*');
      }
    }
    // if (ndigit[i] == i) {
    //   printf("%*c", i, '*');
    // }
    // for (int j = 0; j < ndigit[i]; ++j) {
    //   // Start at ith position
    //   printf("%*c", i, ' ');
    //   printf("*");
    //   printf("\n");
    // }
    printf("\n");
  }

  printf("   \n");
  for (int j = 0; j < 10; j++) {
    printf(" %d", j);
    if (j == 9)
      printf("\n");
  }
  for (int i = 9; i >= 0; --i) {
    printf(" %d", ndigit[i]);
  }
  // printf(", white space = %d, other = %d\n", nwhite, nother);

  return 0;
}