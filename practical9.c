#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, v, s;
    float r, area;
    float b, p, h;

    // Input for equations (i) and (ii)
    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    v = u + a * t;
    s = u * t + 0.5 * a * t * t;

    printf("\nV = %.2f\n", v);
    printf("S = %.2f\n", s);

    // Input for equation (iii)
    printf("\nEnter radius r: ");
    scanf("%f", &r);

    area = 3.14159 * r * r;

    printf("Area = %.2f\n", area);

    // Input for equation (iv)
    printf("\nEnter base (b) and perpendicular (p): ");
    scanf("%f %f", &b, &p);

    h = sqrt(b * b + p * p);

    printf("Hypotenuse H = %.2f\n", h);

    return 0;
}
