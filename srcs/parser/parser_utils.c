#include "../../include/ft_ssl.h"

void display(char *string){

    write(1, string, strlen(string));
    write(1, "\n", 1);
}
