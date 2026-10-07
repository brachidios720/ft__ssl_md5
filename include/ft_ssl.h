#ifndef FT_SSL_H

#define FT_SSL_H

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>
#include <string.h>
#include <stdbool.h>


typedef struct s_data
{
    char string_to_convert;
    int ac;
    int *option;
    bool p;
    bool q;
    bool r;
    
} t_data;

//--------------------------------------------
// ------------------ parser -----------------
//--------------------------------------------
int input_check(int ac, char **av, t_data *data);
int setup_fd(char **av);
void display(char *string); 
void check_option(char **av, t_data *data);




#endif