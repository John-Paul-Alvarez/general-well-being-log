/*
 * General Well-being Log - Part 2
 * C console program that records morning and evening well-being ratings
 * and calculates totals and averages over three days.
 */

#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#define MIN_YEAR 2012
#define MAX_YEAR 2022
#define LOG_DAYS 3

int main(void)
{

    const int JAN = 1;
    const int DEC = 12;
    const double morningRate = 0.0, eveningRate = 5.0;
    double userMorningInput, userEveningInput, morningRateSum = 0.0, eveningRateSum = 0.0;
    int on = 1, year, month, day;

    printf("General Well-being Log\n======================\n");
    while (on)
    {
        printf("Set the year and month for the well-being log (YYYY MM): ");
        scanf(" %d%d", &year, &month);
        if ((year < MIN_YEAR || year > MAX_YEAR) && (month < JAN || month > DEC))
        {
            printf("   ERROR: The year must be between %d and %d inclusive\n", MIN_YEAR, MAX_YEAR);
            printf("   ERROR: Jan.(%d) - Dec.(%d)\n", JAN, DEC);
        }
        else if (year < MIN_YEAR || year > MAX_YEAR)
        {
            printf("   ERROR: The year must be between %d and %d inclusive\n", MIN_YEAR, MAX_YEAR);
        }

        else if (month < JAN || month > DEC)
        {
            printf("   ERROR: Jan.(%d) - Dec.(%d)\n", JAN, DEC);
        }

        else
        {
            on = 0;
        }
    }

    printf("\n*** Log date set! ***\n");
    //==================================
    for (day = 0; day < LOG_DAYS; day++)
    {
        printf("\n%d-", year);

        switch (month)
        {
        case 1:
            printf("JAN");
            break;
        case 2:
            printf("FEB");
            break;
        case 3:
            printf("MAR");
            break;
        case 4:
            printf("APR");
            break;
        case 5:
            printf("MAY");
            break;
        case 6:
            printf("JUN");
            break;
        case 7:
            printf("JUL");
            break;
        case 8:
            printf("AUG");
            break;
        case 9:
            printf("SEP");
            break;
        case 10:
            printf("OCT");
            break;
        case 11:
            printf("NOV");
            break;
        case 12:
            printf("DEC");
            break;
        default:
            break;
        }

        printf("-%02d", day + 1);

        on = 1;
        while (on)
        {
            printf("\n   Morning rating (%.1lf-%.1lf): ", morningRate, eveningRate);
            scanf(" %lf", &userMorningInput);
            if (userMorningInput < morningRate || userMorningInput > eveningRate)
            {
                printf("      ERROR: Rating must be between %0.1lf and %0.1lf inclusive!", morningRate, eveningRate);
            }
            else
            {
                morningRateSum += userMorningInput;
                on = 0;
            }
        }

        on = 1;
        while (on)
        {
            printf("   Evening rating (%.1lf-%.1lf): ", morningRate, eveningRate);
            scanf(" %lf", &userEveningInput);
            if (userEveningInput < morningRate || userEveningInput > eveningRate)
            {
                printf("      ERROR: Rating must be between %0.1lf and %0.1lf inclusive!\n", morningRate, eveningRate);
            }
            else
            {
                eveningRateSum += userEveningInput;
                on = 0;
            }
        }
    }

    printf("\nSummary");
    printf("\n=======");
    printf("\nMorning total rating: %6.3lf", morningRateSum);
    printf("\nEvening total rating: %6.3lf", eveningRateSum);
    printf("\n----------------------------");
    printf("\nOverall total rating: %6.3lf", morningRateSum + eveningRateSum);
    printf("\n\nAverage morning rating:  %.1lf", morningRateSum / LOG_DAYS);
    printf("\nAverage evening rating:  %.1lf", eveningRateSum / LOG_DAYS);
    printf("\n----------------------------");
    printf("\nAverage overall rating:  %.1lf\n", ((morningRateSum / LOG_DAYS) + (eveningRateSum / LOG_DAYS)) / 2);
    return 0;
}