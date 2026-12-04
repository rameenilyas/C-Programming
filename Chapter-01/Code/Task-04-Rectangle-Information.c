#include <stdio.h>

int main()
{
    float length, width, area;

    printf("Enter rectangle length: ");
    scanf("%f", &length);

    printf("Enter rectangle width: ");
    scanf("%f", &width);

    area = length * width;

    printf("Length: %.2f\n", length);
    printf("Width: %.2f\n", width);
    printf("Area: %.2f\n", area);

    return 0;
}
