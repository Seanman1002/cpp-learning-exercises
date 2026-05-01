#include "SSDL.h"

int main()
{
SSDL_RenderDrawLine(10, 150, 280, 150);
SSDL_RenderDrawLine(280, 150, 280, 280);
SSDL_RenderDrawLine(280, 280, 10, 280);
SSDL_RenderDrawLine(10, 280, 10, 150);

SSDL_RenderDrawLine(10, 150, 380, 50);
SSDL_RenderDrawLine(280, 150, 480, 50);
SSDL_RenderDrawLine(280, 280, 480, 50);
SSDL_RenderDrawLine(10, 280, 480, 50);
SSDL_RenderDrawLine(480, 50, 380, 50);

SSDL_WaitKey();

return 0;
}
