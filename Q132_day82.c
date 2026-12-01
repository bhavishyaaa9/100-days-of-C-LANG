//Q132: Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.

/*
Sample Test Cases:
Input 1:
GREEN
Output 1:
Go

*/
#include <stdio.h>

int main()
{
    enum light {RED, YELLOW, GREEN};

    enum light x = GREEN;

    if(x == RED)
        printf("Stop");
    else if(x == YELLOW)
        printf("Wait");
    else
        printf("Go");

    return 0;
}