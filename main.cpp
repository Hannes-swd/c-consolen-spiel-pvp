#include <stdio.h>
#include "mainloop.h"
#include "Map.h"

int main(int argc, char* argv[])
{
    ErstelleMap();
    mainloop();
    return 0;
}