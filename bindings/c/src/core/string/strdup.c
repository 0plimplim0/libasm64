#include "string.h"
#include "defs.h"
#include "memory.h"

char* strdup(const char *str) {
  uint32_t l = strlen(str);
  char *n = (char*)malloc(l+1);
  memcpy(n, str, l+1);
  return n;
}