#define TASKS 100
#define LEN 100

extern char tasks[TASKS][LEN];
extern int taskcount;

void chars(char c);
void string(char *str);
void num(int n);

void show_menu();
void add_task();
void view_tasks();
void delete_task();