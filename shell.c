#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
int running = 1;


void get_input(char input[], int size){
    printf("bigshell>> ");
    if(fgets(input , size , stdin) != NULL){
        input[strcspn(input, "\n")] = 0;
    };
}
int main(){
    char input[100];

    while(running){
        get_input(input, sizeof(input));
        if(strcmp(input,"quit") == 0){
            running = 0;
            printf("bye!!");
        }
        pid_t pid = fork();
        char *args[10];
        int i = 0;
        char  *token = strtok(input, " ");
        while(token != NULL){
            args[i++] = token;
            token = strtok(NULL, " ");
        }
        args[i] = NULL;
        if(pid < 0 ){
            fprintf(stderr, "failed to create the Childe");
            return 1;
        }
        if(pid == 0){
            execvp(args[0], args);
        }
        else{
            wait(NULL);
        }
    };

    return 0;
}
