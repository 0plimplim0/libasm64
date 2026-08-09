#include "io.h"
#include "defs.h"

int sprintf(char *buff, const char *fmt, ...) {
  va_list ap;
  va_start(ap, fmt);
  int rs = vsnprintf(buff, SIZE_MAX, fmt, ap);
  va_end(ap);
  return rs;
}