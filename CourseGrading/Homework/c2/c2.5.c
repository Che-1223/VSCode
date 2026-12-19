#include <stdio.h>
#include <math.h>

int main()
{
    int h,m;

    scanf("%d:%d",&h,&m);

    double hour_angle = (h % 12) * 30 + (m * 0.5);
    double minute_angle = m * 6;

    double angle = fabs(hour_angle - minute_angle);
    if (angle > 180) {
        angle = 360 - angle;
    }

    printf("%.3f\n", angle);
}