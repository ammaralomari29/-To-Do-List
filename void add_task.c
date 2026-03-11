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