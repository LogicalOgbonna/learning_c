#include <ctype.h>
#include <stdio.h>

#define SIZE 100
void pointer_to_pointer(int *p);
int getint(int *pn);
int main() {
  int a = 10;
  int *p = &a;
  //   pointer_to_pointer(p);
  //   printf("a: %d\n", a);

  int n, array[SIZE], getint(int *);
  for (n = 0; n < SIZE && getint(&array[n]) != EOF; n++)
    ;
  return 0;
}

void swap(int *a, int *b) {
  int temp = *a;
  *a = *b;
  *b = temp;
}

void pointer_to_pointer(int *p) {
  ++*p;

  *p = 17;
}

int getch(void);
void ungetch(int);
/* getint: get next integer from input into *pn */
int getint(int *pn) {
  int c, sign;
  while (isspace(c = getch())) /* skip white space */
    ;
  if (!isdigit(c) && c != EOF && c != '+' && c != '-') {
    ungetch(c); /* it is not a number */
    return 0;
  }
  sign = (c == '-') ? -1 : 1;
  if (c == '+' || c == '-')
    c = getch();
  for (*pn = 0; isdigit(c); c = getch())
    *pn = 10 * *pn + (c - '0');
  *pn *= sign;
  if (c != EOF)
    ungetch(c);
  return c;
}

void ungetch(int c) {}