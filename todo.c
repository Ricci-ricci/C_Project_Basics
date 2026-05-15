#include <stdio.h>
#include <string.h>

struct Task{
    int id;
    int done;
    char title[100];
};

struct Task create_task(int id , char title[]){
    struct Task t;
    t.id = id;
    t.done = 0;
    strcpy(t.title, title);
    return t;
}
void menu(){
    printf("1. Ajouter une tache\n");
    printf("2. Afficher une tache\n");
    printf("3. cocher une tache\n");
    printf("4. supprimer une tache\n");
    printf("5. Quitter\n");

}
void add_task(

){
    struct Task t1;
    int id_counter = 1;
    char task[100];
    FILE *file;
    file = fopen("task.txt" , "a");
    if(file == NULL){
        printf("error opening the file");
    }
    printf("vas y Ajoute une tache\n");
    if(fgets(task , sizeof(task) , stdin) != NULL){
        task[strcspn(task, "\n")] = 0;
        t1 = create_task(id_counter++, task);
        fprintf(file,"%d|%d|%s\n" ,t1.id , t1.done , t1.title);
    };
    fclose(file);
}
void print_task(){
    FILE *file;
    char line[100];
    file = fopen("task.txt", "r");
    if(file == NULL){
        printf("Not able to open the text");
        return;
    };
    while(fgets(line, sizeof(line), file) != NULL){
        printf("%s" , line);
    }
    fclose(file);
}

int main(){
    int running = 1;
    int choice ;
    menu();
    while(running){

        scanf("%d" ,&choice);
        while(getchar() != '\n');
        if(choice == 1){
            add_task();
        };
        if(choice == 2){
            print_task();
        };
        if(choice == 5){
            running = 0;
        };
    }
    printf("le programme vient de s arreter\n");

    return 0;
}
