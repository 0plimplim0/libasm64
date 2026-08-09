#include "io.h"
#include "defs.h"

int vsprintf(char *buff, const char *fmt, va_list ap) {
  return vsnprintf(buff, SIZE_MAX, fmt, ap);
}