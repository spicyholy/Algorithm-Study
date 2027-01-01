struct task_struct {
    int pid;
    int state;

};

int main()
{
    struct task_struct task;
    
    task.pid = 100; //task의 pid 멤버에 접근
    task.state = 1; //task의 state 멤버에 접근

    printf("%d\n", task.pid);
    return 0;
}