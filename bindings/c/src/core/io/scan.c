#include "io.h"
#include "io_private.h"
#include "defs.h"

int scan(char *buf, uint32_t n) {
 int b = io_scan(buf, n);
 b--;
 buf[b] = 0;
 return b;
}
