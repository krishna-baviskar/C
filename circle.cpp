#include <graphics.h>
#include <conio.h>

int main() {
    // Initialize the graphics system
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    // Set the background color
    setbkcolor(WHITE);
    cleardevice();
    
    // Draw the base of the house (a rectangle)
    setcolor(BLUE);
    rectangle(150, 200, 350, 400);
    setfillstyle(SOLID_FILL, YELLOW);
    floodfill(151, 201, BLUE);
    
    // Draw the roof (a triangle)
    setcolor(RED);
    line(150, 200, 250, 100);  // Left roof side
    line(350, 200, 250, 100);  // Right roof side
    line(150, 200, 350, 200);  // Base of the roof
    setfillstyle(SOLID_FILL, RED);
    floodfill(250, 150, RED);

    // Draw the door
    setcolor(BLACK);
    rectangle(230, 300, 270, 400);
    setfillstyle(SOLID_FILL, BROWN);
    floodfill(231, 301, BLACK);

    // Draw windows
    // Left window
    rectangle(170, 230, 210, 270);
    setfillstyle(SOLID_FILL, LIGHTBLUE);
    floodfill(171, 231, BLACK);
    
    // Right window
    rectangle(290, 230, 330, 270);
    setfillstyle(SOLID_FILL, LIGHTBLUE);
    floodfill(291, 231, BLACK);

    // Keep the window open until a key is pressed
    getch();
    
    // Close the graphics mode
    closegraph();
    
    return 0;
}
