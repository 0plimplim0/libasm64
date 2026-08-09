#include "memory.h"
#include "defs.h"

void* realloc(void *m, size_t size) {
  size_t *t = (size_t*)m;
  t -= 2;
  void *n = malloc(size);
  int *p = (int*)*t;
  p++;
  int l = *p;
  if (l > (int)size) {
    l = (int)size;
  }
  memcpy(n, m, l);
  free(m);
  return n;
}