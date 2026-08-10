#include "string.h"
#include "defs.h"

uint32_t strnlen(const char *str, uint32_t n) {
  for(uint32_t i = 0; i < n; i++) {
    if (str[i] == 0) { return i; }
  }
  return n;
}