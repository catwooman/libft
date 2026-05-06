#include "libft.h"
#include <ctype.h>
#include <stdio.h>

int ft_isalnum(int c) {
  if (ft_isalpha(c) || ft_isdigit(c))
    return 8;
  return 0;
}
//
// int main(void) {
//   int c = 'l';
//
//   int stock = ft_isalnum(c);
//   int compare = isalnum(c);
//
//   if (stock == compare)
//     printf("gg elles sont pareil \n");
//   else
//     printf("flop elles sont pas pareil\n");
// }
