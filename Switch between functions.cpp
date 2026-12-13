
#include <stdio.h>

double cyliner_volume(double r, double h)
{
    return 3.14159 * r * r * h;
}

double cone_volume(double r, double h)
{
    return 3.14159 * r * r * h / 3;
}

double sphere_volume(double r)
{
    return 3.14159 * r * r * r * 4 / 3;
}

int main()
{
    double r = 3.0, h = 4.0;
    int choice;

    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        printf("The volume of the cylinder is %f\n", cyliner_volume(r, h));
        break;
    case 2:
        printf("The volume of the cone is %f\n", cone_volume(r, h));
        break;
    case 3:
        printf("The volume of the sphere is %f\n", sphere_volume(r));
        break;
    default:
        printf("Invalid choice\n");
    }

    return 0;
}