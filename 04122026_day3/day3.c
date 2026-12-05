#include <stdio.h>
#include <string.h>

#define MAXC 1000
#define MAXR 1000
#define FILENAME "day3.txt"

#define HIT '#'
#define MISS '.'

int main() {
  FILE *f = fopen(FILENAME, "r");
  if (f == NULL)
    return -1;

  char str[MAXR][MAXC];
  int i = 0, k = 0, j = 0;
  int len = 0;
  int count = 0;

  while (fscanf(f, "%s", str[i]) != EOF) {
    i++;
  }
  len = i;
  for (i = 0; i < len; i++) {
    printf("%s\n", str[i]);
  }

  for (i = 0; i < len; i++) {
    for (j = 0; j < (int)strlen(str[0]); j++) {
      if (str[i][j] == HIT) {
        for (k = 1; k < (int)strlen(str[0]); k++) {
          /*
          if ((k + j) > (int)strlen(str[0]))
            continue;
          if ((k + i) > len)
            continue;
          */
          if (str[k + i][k + j] == HIT && str[k + i][j] == HIT &&
              str[i][k + j] == HIT) {
            count++;
          }
        }
      }
    }
  }

  printf("%d", count);
  fclose(f);
  return 0;
}
