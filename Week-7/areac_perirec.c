#include <stdio.h>

#define PI 3
#define CIRCLE_AREA(r) (PI * (r) * (r))
#define RECT_PERIMETER(l, w) (2 * ((l) + (w)))

int main()
{
    int radius, length, width;

    printf("Enter radius of the circle: ");
    scanf("%d", &radius);
    printf("Area of Circle (approx with PI=3) = %d\n", CIRCLE_AREA(radius));

    printf("\nEnter length and width of the rectangle: ");
    scanf("%d %d", &length, &width);
    printf("Perimeter of Rectangle = %d\n", RECT_PERIMETER(length, width));

    return 0;
}
