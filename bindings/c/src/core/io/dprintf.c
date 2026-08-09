#include "io.h"
#include "defs.h"
#include "memory.h"
#include "system.h"

int dprintf(int fd, const char *fmt, ...) {
  va_list ap;
  va_list aap;
  va_start(ap, fmt);
  va_copy(aap, ap);
  int rs = vsnprintf(NULL, 0, fmt, ap);
  va_end(ap);
  char *buff = (char*)malloc(rs);
  memset(buff, 0, rs);
  rs = vsnprintf(buff, rs, fmt, aap);
  va_end(aap);
  syscall(1, fd, buff, rs);
  free(buff);
  return rs;
}