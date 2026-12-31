#include <stdio.h>
#include "task.h"
#include "schedule.h"

int main()
{
    struct scheduler sched;
    sched.current.pid = 1001;     
    printf("PID = %d\n" , sched.current.pid);
    return 0;
}
/*
struct task{
    int pid;
    };

struct scheduler{
    struct task current;
};

int main()
{
    struct scheduler sched;
    sched.current.pid = 1001;
    printf("PID = %d\n" , sched.current.pid);
    return 0;
}
*/