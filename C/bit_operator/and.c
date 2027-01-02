/*
비트 연산자에서 & and는 비트 단위로 and 연산한다.
이때, n자리 비트 중에 단 한자리 라도 and 결과가 1이면
참이다.
C언어에서 0이면 false, 0이 아니면 true로 판단한다. 
*/

#include <stdio.h>

#define PF_EXITING 4 // 0111

int main()
{
    unsigned int flags = 12; //1100

    unsigned int result = flags & PF_EXITING;

    printf("AND 연산 결과 = %u\n" , result);

    if (flags & PF_EXITING)
    {
        printf("프로세스가 종료중이다.");
    }

    else{
        printf("프로세스가 종료 중이 안니다.\n");
    }

    return 0;
}