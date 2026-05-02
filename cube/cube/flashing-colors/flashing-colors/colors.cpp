#include "SSDL.h"

int main()
{
SSDL_RenderClear(RED);

SSDL_WaitKey();

SSDL_RenderClear(GREEN);

SSDL_WaitKey();

const SSDL_Color FOREST_GREEN = SSDL_CreateColor(16, 82, 19);

SSDL_RenderClear(FOREST_GREEN);

SSDL_WaitKey();

SSDL_RenderClear(BLUE);

SSDL_WaitKey();

const SSDL_Color PURPLE = SSDL_CreateColor(75, 16, 82);

SSDL_RenderClear(PURPLE);

SSDL_WaitKey();

SSDL_RenderClear(WHITE);

SSDL_WaitKey();

const SSDL_Color YELLOW = SSDL_CreateColor(217, 196, 13);

SSDL_RenderClear(YELLOW);

SSDL_WaitKey();

SSDL_RenderClear(BLACK);

SSDL_WaitKey();



return 0;
}
