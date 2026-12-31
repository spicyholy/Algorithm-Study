#define DEBUG

int main()
{
    #ifdef DEBUG
        printf("This is a Debug Mode\n");
    #endif

    return 0;
}