
#ifndef UTILS_H
#define UTILS_H

#define COLOR_DEFAULT 7
#define COLOR_RED     12
#define COLOR_GREEN   10
#define COLOR_YELLOW  14
#define COLOR_BLUE    9
#define COLOR_CYAN    11
#define COLOR_WHITE   15
#define COLOR_PURPLE  13

void clearScreen(void);
void setColor(int color);
void printLine(char symbol, int width);
void printHeader(const char *title);
void pauseScreen(void);

#endif
 
