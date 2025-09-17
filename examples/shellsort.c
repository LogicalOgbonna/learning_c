#include <stdio.h>

void shellsort(int v[], int n) {
  /*
      v =     [9, 8, 7, 6, 5, 4, 3, 2, 1]
      n = 9
  */
  int gap, i, j, temp;
  /*
      gap = 4, 2, 1
  */
  for (gap = n / 2; gap > 0; gap /= 2) {
    /*
        i = 4, 5, 6, 7, 8
    */
    for (i = gap; i < n; i++) {
      /*
          j = 0, 1, 2, 3, 4
      */
      for (j = i - gap; j >= 0 && v[j] > v[j + gap]; j -= gap) {
        /*
            j = 0, 1, 2, 3, 4
            j >= 0 && v[0] > v[0 + 4]
        */
        temp = v[j];
        v[j] = v[j + gap];
        v[j + gap] = temp;
      }
    }
  }
}


int main() {
  int v[] = {9, 8, 7, 6, 5, 4, 3, 2, 1};
  int n = sizeof(v) / sizeof(v[0]);
  shellsort(v, n);
  for (int i = 0; i < n; i++) {
    printf("%d ", v[i]);
  }
  return 0;
}