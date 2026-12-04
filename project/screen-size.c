#include <stdio.h>
#include <windows.h>

int main() {
    CONSOLE_SCREEN_BUFFER_INFO csbi;
    int columns, rows;

    // Get console screen buffer info
    GetConsoleScreenBufferInfo(GetStdHandle(STD_OUTPUT_HANDLE), &csbi);

    // Calculate width (columns)
    columns = csbi.srWindow.Right - csbi.srWindow.Left + 1;
    rows = csbi.srWindow.Bottom - csbi.srWindow.Top + 1;

    printf("Console Width (Columns): %d\n", columns);
    printf("Console Height (Rows): %d\n", rows);

    return 0;
}