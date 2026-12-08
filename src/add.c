#include <stdbool.h>
#include <stdio.h>
#include <string.h>

void add(int argc, char *argv[], char FilePath[300], bool DEBUG) {

  char message[512];

  // printf("Opening File: %s using add()\n", FilePath);
  FILE *fptr;
  fptr = fopen(FilePath, "a");
  printf("%d\n", argc);

  if (argc >= 4 && strcmp(argv[2], "-m") == 0) {

    // strcpy(message, argv[3]);
    snprintf(message, sizeof(message), "%s", argv[3]);

    // printf("%d\n", argc);
    // printf("%s\n", argv[3]);
    // printf("Adding it using message\n");

  } else {
    printf("Under Deveopement Adding it using editor\n");
    printf("\tUse -m for now\n");
  }

  if (DEBUG) {
    printf("This is %s", message);
  }

  fprintf(fptr, "%s\n", message);
  printf("%zu", sizeof(message));
  fclose(fptr);
}
