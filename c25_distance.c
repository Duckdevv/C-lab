#include <stdio.h>
#include <math.h>

typedef struct {
    float x;
    float y;
} Point;

Point a, b;
float dist;

int main() {
    printf("Enter coordinates x and y of point A: ");
    scanf("%f %f", &a.x, &a.y);
    printf("Enter coordinates x and y of point B: ");
    scanf("%f %f", &b.x, &b.y);
    dist = sqrt((b.x - a.x) * (b.x - a.x) + (b.y - a.y) * (b.y - a.y));
    printf("Distance = %.2f\n", dist);
    return 0;
}