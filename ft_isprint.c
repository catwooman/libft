#include "libft.h"
#include <ctype.h>
#include <stdio.h>

int ft_isprint(int c) {
  if (c >= 32 && c <= 126)
    return 16384;
  return 0;
}

int main(void) {
  int c = '~';

  int stock = ft_isprint(c);
  int comp = isprint(c);
  if (stock == comp)
    printf("same shit");
  else
    printf("flop");
}
