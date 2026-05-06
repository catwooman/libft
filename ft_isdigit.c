#include "libft.h"
#include <ctype.h>
#include <stdio.h>

int ft_isdigit(int c) {
  if (c >= '0' && c <= '9')
    return 2048;
  return 0;
}
//
// int main(void) {
//   int c = 'i';
//
//   int stock = ft_isdigit(c);
//   int compare = isdigit(c);
//
//   if (compare == stock)
//     printf("Elles sont pareil ya zebi :)\n");
//   else
//     printf("Elles sont pas  pareil zebi la mouche :(\n");
// }
