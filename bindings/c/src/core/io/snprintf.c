#include "io.h"
#include "defs.h"

int snprintf(char *buff, size_t n, const char *fmt, ...) {
  va_list ap;
  va_start(ap, fmt);
  int rs = vsnprintf(buff, n, fmt, ap);
  va_end(ap);
  return rs;
}