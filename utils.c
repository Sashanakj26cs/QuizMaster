
#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include "utlis.h"

void clearScreen(void)
{
    system("cls");
}

void setColor(int color)
{
    HANDLE console;
    console = GetStdHandle(STD_OUTPUT_HANDLE);

    SetConsoleTextAttribute(console, color);
}

void printLine(char symbol, int width)
{
    int i;

    for(i = 0; i < width; i++)
    {
        printf("%c", symbol);
    }

    printf("\n");
}

void printHeader(const char *title)
{
    setColor(COLOR_CYAN);
    printLine('=', 55);

    setColor(COLOR_YELLOW);
    printf("\n              %s\n\n", title);

    setColor(COLOR_CYAN);
    printLine('=', 55);

    setColor(COLOR_DEFAULT);
}

void pauseScreen(void)
{
    char input[10];

    setColor(COLOR_GREEN);
    printf("\nPress ENTER to continue...");
    setColor(COLOR_DEFAULT);

    fgets(input, sizeof(input), stdin);
}

