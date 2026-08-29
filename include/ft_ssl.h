#ifndef FT_SSL_H

#define FT_SSL_H

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>


//--------------------------------------------
// ------------------ parser -----------------
//--------------------------------------------
int input_check(int ac, char **av, int fd);
int setup_fd(char **av);
char *display(int fd, char *string); 




#endif