#include "../include/ft_ssl.h"

char *display(int fd, char *string){

    write(fd, &string, strlen(string));
    write(fd, "\n", 1);
}