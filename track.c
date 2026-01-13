#include "kernel/param.h"
#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int main(int argc, char *argv[])
{
    int i;
    char *nargv[MAXARG];

    if(argc < 2){
        fprintf(2, "Usage: %s sys_num_call command\n", argv[0]);
        exit(1);
    }

    if(track() < 0){
        fprintf(2, "%s: track failed\n", argv[0]);
        exit(1);
    }

    for(i = 1; i < argc && i < MAXARG; i++){
        nargv[i - 1] = argv[i];
    }

    exec(nargv[0], nargv);
    exit(0);
}