#include <stdio.h>
#include <string.h>
char *expand(char s1[], char s2[]) {
  int i, j;
  i = j = 0;
  while (s1[i] != '\0') {
    // if(i == 0 && s1[i] == '-') continue;
    // printf("s1[i]: %c\n", s1[i]);
    if (s1[i] != '-') {
      s2[j++] = s1[i];
    } else {
      int start = s1[i - 1]+1;
      printf("start: %d\n", start);
      printf("start: %c\n", start);
      int end = s1[strlen(s1) - 1];
      printf("end: %d\n", end);
      printf("end: %c\n", end);
      for (int k = start; k < end; k++) {
        s2[j++] = k;
      }
    }
    i++;
  }

  return s2;
  // printf("s2: %s\n", s2);
}
int main() {
  char s1[] = "a-z0-9";
  char s2[100];
  expand(s1, s2);
  printf("s2: %s\n", s2);
  // printf("s2: %s\n", s2);
  return 0;
}