#include <stdio.h>
#include <string.h>

int main() {
  FILE *f = fopen("day2.txt", "r");
  int distance = 0;
  char str[10000];
  char input[6] = {'r', 'o', 'y', 'g', 'b', 'v'};
  char pos = input[0];
  int j = 0;

  if (f == NULL)
    return -1;

  while (fscanf(f, "%s", str) != EOF)
    ;

  for (int i = 0; i < (int)strlen(str); i++) {
    do {
      if (j < 5)
        j++;
      else
        j = 0;
      distance++;
      pos = input[j];
    } while (pos != str[i]);
  }

  printf("\n\n%d", distance);

  return 0;
}
