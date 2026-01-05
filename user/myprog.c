#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int main(){
    printf("XV6 is running C code!\n");

    char buf[10];
    gets(buf, sizeof(buf));
    
    int i_buf = atoi(buf);
    printf("You entered: %d\n", i_buf);
    return 0;
}

// added phme 01