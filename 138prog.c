#include <stdio.h>

enum TrafficLight
{
    RED,
    YELLOW,
    GREEN
};

int main()
{
    enum TrafficLight light;
    char *names[] = {"RED", "YELLOW", "GREEN"};

    for (light = RED; light <= GREEN; light++)
    {
        printf("%s=%d\n", names[light], light);
    }

    return 0;
}