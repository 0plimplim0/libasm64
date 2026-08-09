#include "io.h"
#include "defs.h"
#include "memory.h"
#include "system.h"

int vprintf(const char *fmt, va_list ap) {
  va_list aap;
  va_copy(aap, ap);
  int rs = vsnprintf(NULL, 0, fmt, ap);
  char *buff = (char*)malloc(rs);
  memset(buff, 0, rs);
  rs = vsnprintf(buff, rs, fmt, aap);
  (void)syscall(1, 1, buff, rs);
  free(buff);
  va_end(aap);
  return rs;
}