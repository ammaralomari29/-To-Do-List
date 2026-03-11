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