#include "../../include/ft_ssl.h"

// int setup_fd(char **av){

// }

void check_option(char **av, t_data *data){

    if(strcmp(av[2], "-p") == 0)
        data->option = 1;
    if(strcmp(av[2], "-r") == 0)
        data->option = 2;
    if(strcmp(av[2], "-q") == 0)
        data->option = 3;
    if((av[3] != NULL && strcmp(av[2], "-r") == 0 && strcmp(av[3], "-q") == 0) || 
        (av[3] != NULL && (strcmp(av[2], "-q")) == 0 && strcmp(av[3], "-r") == 0))
        data->option = 4;
}

int input_check(int ac, char **av, t_data *data){

    if(ac < 2){
        display("usage: ft_ssl command [flags] [file/string]");
        return(0);
    }
    if(strcmp(av[1], "md5") == 0 && av[2] == NULL){
        display("nice");
        return(0);
    }
    if((strcmp(av[1], "md5") == 0 && strcmp(av[2], "-p") == 0) ||
        (strcmp(av[1], "md5") == 0 && strcmp(av[2], "-r") == 0) ||
        (strcmp(av[1], "md5") == 0 && strcmp(av[2], "-q") == 0)){
        display("option find");
        check_option(av, data);
    }
    else{
        printf("ft_ssl: Error:  '%s' is an invalid command.\n\nCommands:\nmd5\nsha256\n\nFlags:\n-p -q -r -s", av[1]);
    }
    return (1);
}
