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