#include "string.h"
#include "memory.h"
#include "defs.h"

char* strndup(const char *str, uint32_t n) {
  uint32_t l = strnlen(str, n);
  char *nn = (char*)malloc(l+1);
  memcpy(nn, str, l);
  nn[l] = 0;
  return nn;
}