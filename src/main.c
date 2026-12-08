#include "../include/add.h"
#include "../include/help.h"
#include <pwd.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>

int main(int argc, char *argv[]) {

  // /home/hellopradeep/.cache
  char FileName[15] = "task_cache";
  char username[256];
  char FilePath[300];

  struct passwd *pw = getpwuid(getuid());

  if (!pw) {
    return 1;
  }

  strncpy(username, pw->pw_name, sizeof(username) - 1);
  username[sizeof(username) - 1] = '\0';

  printf("FileName: %s\n", FileName);

  snprintf(FilePath, sizeof(FilePath), "/home/%s/.cache/%s", username,
           FileName);

  printf("\nFIle Path:%s\n", FilePath);

  if (argc < 2) {
    help();
    return 1;
  }

  if (argc > 1 && strcmp(argv[1], "add") == 0) {
    add(argc, argv, FilePath);
  } else {
    help();
    return 1;
  }

  printf("");

  return 0;
}
