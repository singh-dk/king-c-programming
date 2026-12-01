#include <stdio.h>

#define PI 3.14159f

int main(void)
{
    float radius, volume;

    printf("Enter radius of sphere: ");
    scanf("%f", &radius);

    volume = (4.0f / 3.0f) * PI * radius * radius * radius;

    printf("Volume (cubic meters): %.2f\n", volume);

    return 0;
}

