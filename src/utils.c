#include "./utils.h"
#include "./config.h"
#include <err.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *format_duration(char buf[DURATION_SIZE], double seconds) {
  const unsigned long long total = seconds < 0 ? -seconds : seconds;
  snprintf(buf, DURATION_SIZE, "%s%llu:%02llu:%02llu", seconds < 0 ? "-" : "",
           total / SECONDS_PER_HOUR, total / 60 % 60, total % 60);
  return buf;
}

char *format_date(const time_t t) {
  struct tm *tmp = localtime(&t);
  if (!tmp)
    err(EXIT_FAILURE, "failed localtime()");

  char *buf = malloc(sizeof(char) * 100);
  if (!buf)
    err(EXIT_FAILURE, "failed malloc()");

  if (strftime(buf, 100, "%F %T", tmp) == 0)
    err(EXIT_FAILURE, "failed strftime()");

  return buf;
}

char *from_home(const char *path) {
  char *fullpath;
  fullpath = malloc(strlen(getenv("HOME")) + strlen(path) + 1);
  strcpy(fullpath, getenv("HOME"));
  strcat(fullpath, path);
  return fullpath;
}
