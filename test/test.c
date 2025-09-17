#include <ctype.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
char test(char s[]);
int test2(char s);
// int atoi(char s[]);
void squeeze(char s[], int c);
void strycat(char s[], char t[]);
void squeeze2(char s1[], char s2[]);
int main() {

  printf("S: %d\n", 2 & 4);
//   printf("O: %d\n", 2 | 3);
//   printf("X: %d\n", 2 ^ 3);
//   printf("~: %d\n", ~2);
//   printf(">: %d\n", 2 >> 1);
  printf("<: %d\n", 1 << 1);

  //   char c3[] = "123456a";
  //   int i3 = atoi(c3);
  //   printf("i3: %d\n", i3);

  char s[] = "hello";
//   squeeze2(s, "he");
  //   strycat(s, "world");
  //   printf("s: %s\n", s);

  //   for (int i = 0; i < 10; i++) {
  //     printf("isdigit(%d): %d\n", i, i);
  //   }
  return 0;
}

void strycat(char s[], char t[]) {
  int i, j;
  i = j = 0;
  while (s[i] != '\0')
    i++;

  s[i] = ' ';
  i++;
  while ((s[i++] = t[j++]) != '\0')
    ;
  printf("s: %s\n", s);
}

void squeeze2(char s1[], char s2[]) {
  int i, j, k;
  for (i = j = 0; s1[i] != '\0'; i++) {
    for (k = 0; s2[k] != '\0'; k++) {
      if (s1[i] != s2[k]) {
        s1[j++] = s1[i];
      }
    }
  }
  s1[j] = '\0';
  printf("s1: %s\n", s1);
}

void squeeze(char s[], int c) {
  int i, j;
  printf("s: %s\n", s);
  for (i = j = 0; s[i] != '\0'; i++) {
    if (s[i] != c) {
      s[j++] = s[i];
      //   printf("s: %s\n", s);
      // ++j;
    }
  }
  s[j] = '\0';
  printf("s: %s\n", s);
}

// int atoi(char s[]) {
//   int i = 0;
//   int n = 0;
//   while (isdigit(s[i]) && s[i] != '\0') {
//     n = n * 10 + (s[i] - '0');
//     i++;
//   }
//   return n;
// }

char test(char s[]) {
    char* i = malloc(strlen(s) + 1);
    int j = 0;
    // while(s[j] >= '0' && s[j] <= '9' && s[j] != '\0') {
    while(s[j] && s[j] != '\0') {
        printf("s[j]: %c\n", s[j]);
        printf("s[j-'0']: %c\n", s[j-'0']);
        i[j] = s[j-'0'];
        j++;
    }
    printf("size of i: %s\n", i);
    return *i;
}

int test2(char s) {
  if (s >= '0' && s <= '9') {
    printf("s: %d\n", s);
    return s - '0';
  }
  return s;
}