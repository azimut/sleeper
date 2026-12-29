// cc -std=gnu99 -Wall -Wextra tests/duration.c src/utils.c -o test-duration
#include "../src/utils.h"

#include <assert.h>
#include <string.h>

int main(void) {
  char buf[DURATION_SIZE];
  assert(strcmp(format_duration(buf, 0), "0:00:00") == 0);
  assert(strcmp(format_duration(buf, 59), "0:00:59") == 0);
  assert(strcmp(format_duration(buf, 60), "0:01:00") == 0);
  assert(strcmp(format_duration(buf, 3599), "0:59:59") == 0);
  assert(strcmp(format_duration(buf, 3600), "1:00:00") == 0);
  assert(strcmp(format_duration(buf, 18001), "5:00:01") == 0);
  assert(strcmp(format_duration(buf, 90061), "25:01:01") == 0);
  assert(strcmp(format_duration(buf, -90), "-0:01:30") == 0);
}
