#ifndef CONFIG_H_
#define CONFIG_H_

#define DB_PATH "/.cache/sleeper.db"

#define POLL_SECONDS 60
#define SECONDS_PER_HOUR 3600

#define DT_DPMS_SECONDS (5 * SECONDS_PER_HOUR)
#define DT_SUSPENSION_SECONDS (5 * SECONDS_PER_HOUR)
#define DT_SHUTDOWN_SECONDS (18 * SECONDS_PER_HOUR) /* between poweron events */

#define SLEEP_FILE "sleeptime"
#define AWAKE_FILE "awaketime"

#endif // CONFIG_H_
