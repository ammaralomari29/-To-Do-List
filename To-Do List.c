#include <unistd.h>
#include <string.h>

#define TASKS 100
#define LEN 100

char tasks[TASKS][LEN];
int taskcount =0;

void chars(char c){
    write(1,&c,1);
}

void string(char*str){
    int i= 0;
    while (str[i]){
        write(1,&str[i],1);
        i++;
    }
}

void num(int n){
    if (n> 9)
        num(n/10);
    chars((n%10) +'0');
}

void show_menu(){
    string("\n1-Add Task\n");
    string("2-View Tasks\n");
    string("3-Delete Task\n");
    string("4-Exit !!\n");
    string("Choose:");
}

void add_task(){
    char line[LEN];
    int i= 0;
    int bytes;

    string("Enter task:");
    bytes = read(0,line,LEN-1);
    line [bytes-1] ='\0';

    while(line[i]){
        tasks[taskcount][i] =line[i];
        i++;
    }

    tasks[taskcount][i] ='\0';
    taskcount++;
    string("Task added\n");
}

void view_tasks(){
    int i =0;

    if (taskcount ==0){
        string("No tasks\n");
        return;
    }

    while (i < taskcount){
        num(i+1);
        string("- ");
        string(tasks[i]);
        chars('\n');
        i++;
    }
}

void delete_task(){
    char input[10];
    int number;
    int i;
    int j;


    if (taskcount ==0){
        string("No tasks to delete\n");
        return;
    }

    view_tasks();
    string("Enter number:");
    read(0,input,10);
    number =input[0]-'0';

    
    if (number<1 || number> taskcount){
        string("Invalid number\n");
        return;
    }

    i = number-1;
    while(i< taskcount-1){
        j=0;
        
        while(tasks[i + 1][j]){
            tasks[i][j] =tasks[i + 1][j];
            j++;
        }
        tasks[i][j] ='\0';
        i++;
    }
    taskcount--;
    string("Task deleted\n");
}

int main(){
    char input[10];
    int choice;
    while(1){
        show_menu();
        read(0,input,10);
        choice= input[0]-'0';

        if (choice ==1)
            add_task();
        else if (choice ==2)
            view_tasks();
        else if (choice ==3)
            delete_task();
        else if (choice ==4)
            return 0;
        else
            string("Invalid choice\n");
    }
}