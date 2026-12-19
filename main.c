
#include <stdio.h>
#include "utlis.h"

int main()
{
    clearScreen();

    printHeader("QUIZMASTER v1.0");

    setColor(COLOR_GREEN);
    printf("\n       Welcome to QuizMaster!\n");

    setColor(COLOR_WHITE);
    printf("\n       Your Smart Quiz Platform\n");

    setColor(COLOR_YELLOW);
    printLine('-', 55);

    printf("\n       Utility Module: SUCCESSFULLY LOADED\n");

    setColor(COLOR_PURPLE);
    printf("\n       Developed using C Programming\n");

    setColor(COLOR_DEFAULT);

    printLine('=', 55);

    pauseScreen();

    clearScreen();

    return 0;
}

