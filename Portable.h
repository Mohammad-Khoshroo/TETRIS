#ifndef PORTABLE_H
#define PORTABLE_H

#include <stdio.h>
#include <stdlib.h>

#if defined(_WIN32) || defined(_WIN64)
    #include <conio.h>
    #include <windows.h>

    #define pt_getch()      _getch()
    #define pt_kbhit()      _kbhit()
    #define pt_sleep_ms(ms) Sleep(ms)

    static void pt_init(void)    {}
    static void pt_cleanup(void) {}

#else
    #include <termios.h>
    #include <unistd.h>
    #include <fcntl.h>
    #include <sys/select.h>
    #include <time.h>

    static struct termios pt_old_term;
    static int pt_term_saved = 0;

    static void pt_init(void)
    {
        struct termios new_term;

        if (tcgetattr(STDIN_FILENO, &pt_old_term) != 0)
            return;

        pt_term_saved = 1;
        new_term = pt_old_term;
        new_term.c_lflag &= ~(ICANON | ECHO);
        new_term.c_cc[VMIN]  = 1;
        new_term.c_cc[VTIME] = 0;
        tcsetattr(STDIN_FILENO, TCSANOW, &new_term);
    }

    static void pt_cleanup(void)
    {
        if (pt_term_saved)
            tcsetattr(STDIN_FILENO, TCSANOW, &pt_old_term);
    }

    static int pt_getch(void)
    {
        unsigned char c;
        if (read(STDIN_FILENO, &c, 1) != 1)
            return EOF;
        return (int)c;
    }

    static int pt_kbhit(void)
    {
        fd_set fds;
        struct timeval tv = {0, 0};

        FD_ZERO(&fds);
        FD_SET(STDIN_FILENO, &fds);

        return select(STDIN_FILENO + 1, &fds, NULL, NULL, &tv) > 0;
    }

    static void pt_sleep_ms(int ms)
    {
        struct timespec ts;
        ts.tv_sec  =  ms / 1000;
        ts.tv_nsec = (long)(ms % 1000) * 1000000L;
        nanosleep(&ts, NULL);
    }
#endif

static void pt_clear_screen(void)
{
    fputs("\033[2J\033[H", stdout);
    fflush(stdout);
}

#endif /* PORTABLE_H */
