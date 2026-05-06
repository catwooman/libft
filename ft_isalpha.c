#include "libft.h"

int ft_isalpha(int c) {
  if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
    return (1024);
  return (0);
}

#include <ctype.h>
#include <stdio.h>
//
// int main(void) {
//   int c = 'l';
//   int a = '1';
//   int b;
//
//   int stock = ft_isalpha(c);
//   b = isalpha(c);
//   printf("mine: %d|real: %d", stock, b);
//   int alloco = ft_isalpha(a);
// }
