
/* Calculate Age Using Current System Date */
#include <stdio.h>
#include <time.h>

int main()
{
    int d, m, y;
    int cd, cm, cy;
    int days, months, years;
    int month[] = {31,28,31,30,31,30,
                   31,31,30,31,30,31};

    time_t t = time(NULL);
    struct tm *now = localtime(&t);

    if (now == NULL)
    {
        printf("Unable to get current date");
        return 1;
    }

    cd = now->tm_mday;
    cm = now->tm_mon + 1;
    cy = now->tm_year + 1900;

    printf("Enter date of birth (dd mm yyyy): ");

    if (scanf("%d%d%d", &d, &m, &y) != 3)
    {
        printf("Invalid input");
        return 1;
    }

    if (y <= 0 || m < 1 || m > 12)
    {
        printf("Invalid date");
        return 1;
    }

    if ((y % 4 == 0 && y % 100 != 0) ||
        y % 400 == 0)
        month[1] = 29;

    if (d < 1 || d > month[m - 1])
    {
        printf("Invalid date");
        return 1;
    }

    if (y > cy || (y == cy && m > cm) ||
        (y == cy && m == cm && d > cd))
    {
        printf("Date of birth cannot be in the future");
        return 1;
    }

    month[1] = ((cy % 4 == 0 && cy % 100 != 0) ||
                cy % 400 == 0) ? 29 : 28;

    years = cy - y;
    months = cm - m;
    days = cd - d;

    if (days < 0)
    {
        months--;
        days += month[(cm + 10) % 12];
    }

    if (months < 0)
    {
        years--;
        months += 12;
    }

    printf("\nAge = %d years, %d months and %d days",
           years, months, days);

    return 0;
}
