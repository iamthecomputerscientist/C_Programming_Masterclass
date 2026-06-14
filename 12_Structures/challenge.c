#include <stdio.h>
#include <stdlib.h>


typedef struct 
{
    int id;
    double low;
    char *str;
}Zone;

void print_row(int id, double lower, double upper, char str[])
{
    printf(" %d | %3.0f - %3.0f | %s\n", id, lower, upper, str);
}

double calc_hr_max(int age)
{
    return 208 - 0.7 * age;
}
 

void print_table(Zone zones[], int len, double hr_max)
{
    for(Zone *z = zones; z < zones + len; z++)
    {
        double upper = z < zones + len - 1 ? (z + 1)->low * hr_max : hr_max;
        print_row(z->id, z->low * hr_max, upper, z->str);

    }
}

Zone *find_zone(Zone zones[], int zones_len, double hr_now, double hr_max)
{
    for(int i = zones_len - 1; i >= 0; i--)
    {
            if(hr_now > zones[i].low * hr_max)
            {
                return &zones[i];
            }
    }
    return NULL;
}

void print_zone(Zone *zone)
{
    printf("Zone %d: %s\n\n", zone->id, zone->str);
}

int main()
{
    Zone zones[] = {
        {.id = 1, .low = 0,.str = "reset"},
        {.id = 2, .low = 0.5,.str = "Very light, active recovery"},
        {.id = 3, .low = 0.6,.str = "light, cardio training, improves generale endurance"},
        {.id = 4, .low = 0.7,.str = "moderate aerobic fitness improve your speed"},
        {.id = 5, .low = 0.8,.str = "Hard raise the anaerobic threshold improve your speed"},
        {.id = 9, .low = 0.9 ,.str = "peak performance improve your power only for pros!"}
    };

    int zones_len = sizeof(zones)/sizeof(zones[0]);
    int age;

    printf("Enter your age : ");
    scanf("%d", &age);

    double hr_max = calc_hr_max(age);
    printf("Your maximum heart rate is %.f\n", hr_max); 

    while(true)
    {
        double hr_now;
        printf("%lf", &hr_now);
        scanf("%lf", &hr_now);
        if(hr_now <= 0)
        {
            break;
        } 

        Zone *cur_zone = find_zone(zones, zones_len, hr_now, hr_max);
        if(cur_zone)
        {
            print_zone(cur_zone);
        }else{
            printf("Cannot find the zone");
        }
    }


    return EXIT_SUCCESS;
}