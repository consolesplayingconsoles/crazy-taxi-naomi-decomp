/* The course point nearest a position, over every course line from 3 on. Written by hand. */

typedef struct { float x, y, z; } NLpoint3;
typedef struct { NLpoint3 *pts; int *num; int *flags; } CourseLine;

#define LINES   ((CourseLine *)0x0C14640C)

float getNearCoursePoint(int a, int line, int *pt, NLpoint3 *pos);

void FUN_0c03ca4c(NLpoint3 *pos)
{
    NLpoint3 nearest;
    float best = 1000000.0f, d;
    int i, k;

    for (i = 3; i < 285; i++) {
        k = 0;
        d = getNearCoursePoint(0, i, &k, pos);
        if (best > d) {
            best = d;
            nearest = LINES[i].pts[k];
        }
    }
    *pos = nearest;
}
