#include <pid_t.h>

int main()
{
    struct task t;
    t.pid = 100;

    return 0;
}


/* 전처리 결과 ( main.i )
struct task{
    int pid;
    int tgid;
    };

    struct task t;
    t.pid = 100;

    return 0;

*/