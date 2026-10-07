#include "../../include/ft_ssl.h"

void check_option(char **av, t_data *data){

    int i = 0;
    while(av[i]){

        if(strcmp(av[i], "-p") == 0){
            data->p = true;
        }
        if(strcmp(av[i], "-r") == 0){
            data->r = true;
        }
        if(strcmp(av[i], "-q") == 0){
            data->q = true;
        }
        i++;
    }
}

int input_check(int ac, char **av, t_data *data){

    if(ac < 3){
        display("usage: ft_ssl command [flags] [file/string]");
        return(0);
    }
    // else if(strcmp(av[1], "md5") == 0 && av[2] == NULL){
    //     return(0);
    // }
    else if((strcmp(av[1], "md5") == 0 && strcmp(av[2], "-p") == 0) ||
        (strcmp(av[1], "md5") == 0 && strcmp(av[2], "-r") == 0) ||
        (strcmp(av[1], "md5") == 0 && strcmp(av[2], "-q") == 0) ||
        (strcmp(av[1], "md5") == 0 && strcmp(av[2], "-s") == 0)){
        check_option(av, data);
    }
    else{
        printf("ft_ssl: Error:  '%s' is an invalid command.\n\nCommands:\nmd5\nsha256\n\nFlags:\n-p -q -r -s", av[1]);
    }
    return (1);
}
