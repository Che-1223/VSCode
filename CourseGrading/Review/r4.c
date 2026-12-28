#include <stdio.h>

int min(int x, int y) {
    return x < y ? x : y;
}

int max(int x, int y) {
    return x > y ? x : y;
}

int main(void)
{
    int a[4], b[4];
    int i;

    for (i = 0; i < 4; i++) scanf("%d", &a[i]);
    for (i = 0; i < 4; i++) scanf("%d", &b[i]);

    int Al = min(a[0], a[2]);
    int Ar = max(a[0], a[2]);
    int Ab = min(a[1], a[3]);
    int At = max(a[1], a[3]);

    int Bl = min(b[0], b[2]);
    int Br = max(b[0], b[2]);
    int Bb = min(b[1], b[3]);
    int Bt = max(b[1], b[3]);

    int left   = max(Al, Bl);
    int right  = min(Ar, Br);
    int bottom = max(Ab, Bb);
    int top    = min(At, Bt);

    int w = right - left;
    int h = top - bottom;

    int area = 0;
    if (w > 0 && h > 0) {
        area = w * h;
    }

    printf("%d\n", area);
    return 0;
}