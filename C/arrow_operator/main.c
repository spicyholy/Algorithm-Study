struct task_struct{
    int pid;
    int state;
};

int main()
{
    struct task_struct task;
    struct task_struct *ptr = &task;

    ptr -> pid = 100;
    ptr -> state = 1;

    printf("%d\n" , ptr ->pid);

    return 0;
}