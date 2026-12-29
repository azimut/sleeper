#include "./suspend.h"
#include "./config.h"
#include "./file.h"
#include "./sql.h"
#include "./utils.h"

#include <stdio.h>

void suspension_check(time_t now, time_t before, time_t *last_sleep,
                      time_t *last_wakeup) {
  const double seconds = difftime(now, before);
  if (before != 0 && seconds > POLL_SECONDS * 3) {
    *last_sleep = before;
    *last_wakeup = now;
    char duration[DURATION_SIZE];
    printf("Suspension: system wake after `%s`\n", format_duration(duration, seconds));
    sql_insert_event("suspension wakeup", *last_sleep, *last_wakeup);
    if (seconds > DT_SUSPENSION_SECONDS) {
      save(AWAKE_FILE, *last_wakeup);
      save(SLEEP_FILE, *last_sleep);
    }
  }
}
