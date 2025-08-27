#include <stdio.h>

void displaySpeed(double speed)
{
    printf("\nCurrent speed: %.2lf km/hr\n", speed);
}

double accelerate(double speed, double increment, double desiredSpeed)
{
    speed += increment;
    if (speed > desiredSpeed)
    {
        speed = desiredSpeed;
        printf("\nSPEED LIMIT HAS BEEN REACHED!\n");
    }
    return speed;
}
double brake(double speed, double decrement)
{
    speed -= decrement;
    if (speed < 0)
    {
        speed = 0;
    }
    return speed;
}
int main()
{
    double currentSpeed = 0;
    double desiredSpeed = 0;
    int choice;

    printf("Adaptive Cruise Control (ACC) Simulation\n");
    printf("\nEnter the desired speed (km/hr): ");
    scanf("%lf", &desiredSpeed);

    if (desiredSpeed < 0 || desiredSpeed > 200)
    {
        printf("Invalid speed!. Setting the desired speed to 100 km/hr.\n");
        desiredSpeed = 100;
    }
    do
    {
        printf("\nCurrent speed: %.2lf km/hr and Desired speed: %.2lf km/hr\n", currentSpeed, desiredSpeed);
        printf("\nChoose a function:\n");
        printf("1. Acceleration\n");
        printf("2. Braking\n");
        printf("3. Maintaining speed\n");
        printf("4. Exit functions\n");
        printf("\nEnter function number: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            currentSpeed = accelerate(currentSpeed, 10, desiredSpeed);
            displaySpeed(currentSpeed);
            break;

        case 2:
            currentSpeed = brake(currentSpeed, 10);
            displaySpeed(currentSpeed);
            break;

        case 3:
            if (currentSpeed < desiredSpeed)
            {
                currentSpeed = accelerate(currentSpeed, 5, desiredSpeed);
            }
            else if (currentSpeed > desiredSpeed)
            {
                currentSpeed = brake(currentSpeed, 5);
            }
            printf("Adjusting the ACC speed\n");
            displaySpeed(currentSpeed);
            break;

        case 4:
            printf("\nExiting ACC Simulator\n");
            break;
        default:
            printf("Invalid function. Try again.\n");
        }

    } while (choice != 4);
    return 0;
}