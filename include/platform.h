#ifndef PLATFORM_H
#define PLATFORM_H

#include <stdio.h>
#include <stdlib.h>

#ifdef _WIN32
#include <conio.h>
#define CLEAR_COMMAND "cls"
static inline void wait_for_key(void)
{
    _getch();
}
#else
#define CLEAR_COMMAND "clear"
static inline void wait_for_key(void)
{
    getchar();
}
#endif

static inline void clear_screen(void)
{
    system(CLEAR_COMMAND);
}

#endif
