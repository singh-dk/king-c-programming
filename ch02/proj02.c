#include <stdio.h>

#define PI 3.14159f

int main(void)
{
    float radius = 10.0f;
    float volume;

    volume = (4.0f / 3.0f) * PI * radius * radius * radius;

    printf("Volume of a 10-meter sphere: %.2f cubic meters\n", volume);

    return 0;
}

