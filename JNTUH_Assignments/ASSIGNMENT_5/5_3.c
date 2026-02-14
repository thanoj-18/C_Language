#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    // Validate minimum required arguments
    if (argc < 3) {
        printf("Usage:\n");
        printf("  Circle   : %s C radius\n", argv[0]);
        printf("  Rectangle: %s R length width\n", argv[0]);
        return 1;
    }

    char figureType = argv[1][0];

    if (figureType == 'C' || figureType == 'c') {

        // Circle requires exactly 1 dimension: radius
        if (argc != 3) {
            printf("Error: Circle requires exactly 1 parameter (radius).\n");
            return 1;
        }

            float radius = atof(argv[2]);
            float circleArea = 3.14159f * radius * radius;
            float circlePerimeter = 2 * 3.14159f * radius;

            printf("Circle\n");
            printf("Radius     : %.2f\n", radius);
            printf("Area       : %.2f\n", circleArea);
            printf("Perimeter  : %.2f\n", circlePerimeter);
    }
    else if (figureType == 'R' || figureType == 'r') {

        // Rectangle requires exactly 2 dimensions: length and width
        if (argc != 4) {
            printf("Error: Rectangle requires 2 parameters (length width).\n");
            return 1;
        }

        float length = atof(argv[2]);
        float width = atof(argv[3]);
        float rectangleArea = length * width;
        float rectanglePerimeter = 2 * (length + width);

        printf("Rectangle\n");
        printf("Length     : %.2f\n", length);
        printf("Width      : %.2f\n", width);
        printf("Area       : %.2f\n", rectangleArea);
        printf("Perimeter  : %.2f\n", rectanglePerimeter);
    }
    else {
        printf("Error: Invalid shape type. Use C for Circle or R for Rectangle.\n");
    }

    return 0;
}
