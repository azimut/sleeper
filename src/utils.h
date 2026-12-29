#ifndef UTILS_H
#define UTILS_H

#include <time.h>

#define DURATION_SIZE 32

char *format_duration(char buf[DURATION_SIZE], double seconds);
char *format_date(const time_t);
char *from_home(const char *);

#endif // UTILS_H
