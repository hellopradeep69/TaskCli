#include <stdbool.h>
#include <stdio.h>

void view(int argc, char **argv, char *FilePath, bool DEBUG) {
  FILE *fptr;
  char task[512];
  fptr = fopen(FilePath, "r");

  while (!feof(fptr)) {
    fgets(task, sizeof(task), fptr);
    printf("%s", task);
  }

  fclose(fptr);
}
