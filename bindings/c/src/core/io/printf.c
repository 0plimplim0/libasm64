#include "io.h"
#include "defs.h"
#include "memory.h"
#include "system.h"

int printf(const char *fmt, ...) {
  va_list ap1;
  va_list ap2;
  va_start(ap1, fmt);
  va_copy(ap2, ap1);
  int rs = vsnprintf(NULL, 0, fmt, ap1);
  va_end(ap1);
  char *buff = (char*)malloc(rs);
  memset(buff, 0, rs);
  rs = vsnprintf(buff, rs, fmt, ap2);
  (void)syscall(1, 1, buff, rs);
  free(buff);
  va_end(ap2);
  return rs;
}