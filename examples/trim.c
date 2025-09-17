#include <stdio.h>
#include <string.h>

void trim(char s[]) {
  int i, j;                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                   
  for (i = strlen(s) - 1; i >= 0; i--) {
    if (s[i] != ' ' && s[i] != '\t' && s[i] != '\n')
      break;
  }
  s[i+1] = '\0';
}

int main() {
  char s[] = "  hello  ";
  int b = strlen(s);
  printf("b: %d\n", b);
  trim(s);
  int l = strlen(s);
  printf("s: %s\n", s);
  printf("l: %d\n", l);
  return 0;
}