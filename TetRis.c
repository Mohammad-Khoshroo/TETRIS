#include "MainGameAlgorithm.h"

int main(void){

    pt_init();
    atexit(pt_cleanup);

    welcome();

    while (game())
        ;

    pt_cleanup();
    return 0;
}
