#include "main.h"

char pattern[] = "ould";

int main() {
  char line[MAXLINE];
  int found = 0;

  while (getlineL(line, MAXLINE) > 0) {
    if (strindex(line, pattern) >= 0) {
      printf("%s", line);
      found++;
    }
  }
  printf("found: %d\n", found);
  return found;
}