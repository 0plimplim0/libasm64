#include "memory.h"
#include "memory_private.h"
#include "defs.h"

void* memchr(void *m, uint8_t b, size_t n) {
  return mem_chr(m, b, n);
}