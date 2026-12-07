#include "../include/add.h"
#include "../include/help.h"
#include <string.h>

int main(int argc, char *argv[]) {

  if (argc < 2) {
    help();
    return 1;
  }

  if (argc > 1 && strcmp(argv[1], "add") == 0) {
    add(argc, argv);
  } else {
    help();
    return 1;
  }

  return 0;
}
