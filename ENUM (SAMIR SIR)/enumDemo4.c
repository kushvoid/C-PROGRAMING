/*
    AUTHOR:- KUSH
    DOC;- 09/12/2026
    OBJECTIVE:-ENUM

*/

#include <stdio.h>

enum Signal
{
    RED,
    GREEN,
    YELLOW
};

void main()
{
    enum Signal s = GREEN;

    switch (s)
    {
    case RED:
        printf("\n stop");
        break;
    case GREEN:
        printf("\n GO");
        break;
    case YELLOW:
        printf("\n wait");
        break;
    }
}