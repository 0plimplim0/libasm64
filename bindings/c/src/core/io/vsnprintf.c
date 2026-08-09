#include "io.h"
#include "defs.h"
#include "memory.h"
#include "string.h"

int vsnprintf(char *buff, size_t n, const char* fmt, va_list ap) {
  int l = strlen(fmt);
  int i = 0;
  int ll;
  if (!n) {
    int r = 0;
    for (; i < l; i++) {
      if (fmt[i] == '%') {
        i++;
        switch(fmt[i]) {
          case 's':
            const char* s = va_arg(ap, char*);
            ll = strlen(s);
            r += ll;
            break;
          case 'd':
            int d = va_arg(ap, int);
            char tmp[18] = {0};
            (void)itoa64(d, tmp);
            ll = strlen(tmp);
            r += ll;
            break;
          case '%':
            r++;
            break;
        }
      } else { r++; }
    }
    r++;
    return r;
  }

  int fptr = 0;
  size_t bptr = 0;
  for (; i < l; i++) {
    if (fmt[i] == '%') {
      int nn = i - fptr;
      if (bptr + nn > n) { return bptr; }
      memcpy(buff + bptr, fmt + fptr, nn);
      bptr += nn;
      fptr += nn;
      i++;
      switch (fmt[i]) {
        case 's':
          const char* s = va_arg(ap, char*);
          ll = strlen(s);
          if (bptr + ll > n - 1) { return bptr; }
          memcpy(buff + bptr, s, ll);
          bptr += ll;
          break;
        case 'd':
          int d = va_arg(ap, int);
          char tmp[18] = {0};
          itoa64(d, tmp);
          ll = strlen(tmp);
          if (bptr + ll > n - 1) { return bptr; }
          memcpy(buff + bptr, tmp, ll);
          bptr += ll;
          break;
        case '%':
          if (bptr + 1 > n - 1) { return bptr; }
          buff[bptr++] = '%';
          break;
      }
      fptr = i + 1;
    }
  }
  ll = i - fptr;
  if (bptr + ll > n - 1) { return bptr; }
  memcpy(buff + bptr, fmt + fptr, ll);
  bptr += ll;
  buff[bptr] = 0;
  return bptr;
}
