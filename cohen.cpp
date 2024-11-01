#include <iostream>
using namespace std;

// Defining region codes
const int INSIDE = 0;  // 0000
const int LEFT = 1;    // 0001
const int RIGHT = 2;   // 0010
const int BOTTOM = 4;  // 0100
const int TOP = 8;     // 1000

// Define clipping window
float x_min, y_min, x_max, y_max;

// Function to compute the region code for a point (x, y)
int computeCode(float x, float y) {
    int code = INSIDE;

    if (x < x_min)       // To the left of the clipping window
        code |= LEFT;
    else if (x > x_max)  // To the right of the clipping window
        code |= RIGHT;
    if (y < y_min)       // Below the clipping window
        code |= BOTTOM;
    else if (y > y_max)  // Above the clipping window
        code |= TOP;

    return code;
}

// Cohen-Sutherland clipping algorithm
void cohenSutherlandClip(float x1, float y1, float x2, float y2) {
    // Compute region codes for both endpoints
    int code1 = computeCode(x1, y1);
    int code2 = computeCode(x2, y2);
    bool accept = false;

    while (true) {
        if ((code1 == 0) && (code2 == 0)) {
            // If both endpoints are inside the rectangle
            accept = true;
            break;
        } else if (code1 & code2) {
            // If both endpoints share an outside zone (trivially rejected)
            break;
        } else {
            // Some segment of the line needs clipping
            int code_out;
            float x, y;

            // At least one endpoint is outside the clipping rectangle
            if (code1 != 0)
                code_out = code1;
            else
                code_out = code2;

            // Find intersection point using formulas
            if (code_out & TOP) {
                // Point is above the clipping rectangle
                x = x1 + (x2 - x1) * (y_max - y1) / (y2 - y1);
                y = y_max;
            } else if (code_out & BOTTOM) {
                // Point is below the clipping rectangle
                x = x1 + (x2 - x1) * (y_min - y1) / (y2 - y1);
                y = y_min;
            } else if (code_out & RIGHT) {
                // Point is to the right of the clipping rectangle
                y = y1 + (y2 - y1) * (x_max - x1) / (x2 - x1);
                x = x_max;
            } else if (code_out & LEFT) {
                // Point is to the left of the clipping rectangle
                y = y1 + (y2 - y1) * (x_min - x1) / (x2 - x1);
                x = x_min;
            }

            // Replace the point outside the clipping window with the intersection point
            if (code_out == code1) {
                x1 = x;
                y1 = y;
                code1 = computeCode(x1, y1);
            } else {
                x2 = x;
                y2 = y;
                code2 = computeCode(x2, y2);
            }
        }
    }

    if (accept) {
        cout << "Line accepted from (" << x1 << ", " << y1 << ") to (" << x2 << ", " << y2 << ")" << endl;
    } else {
        cout << "Line rejected." << endl;
    }
}

int main() {
    // Clipping window boundaries
    cout << "Enter the clipping window coordinates (x_min, y_min, x_max, y_max): ";
    cin >> x_min >> y_min >> x_max >> y_max;

    // Line segment to be clipped
    float x1, y1, x2, y2;
    cout << "Enter the line segment coordinates (x1, y1, x2, y2): ";
    cin >> x1 >> y1 >> x2 >> y2;

    // Apply Cohen-Sutherland algorithm
    cohenSutherlandClip(x1, y1, x2, y2);

    return 0;
}
