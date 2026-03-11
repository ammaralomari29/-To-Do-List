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
