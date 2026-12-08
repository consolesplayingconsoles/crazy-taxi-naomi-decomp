/* Library code: C that behaves like this game's own bytes. */
/* Small functions in the gaps between proven ones: empty bodies and constants. */


void Psg_SetPosPtr(int a, float *v);
int GetCollision2D(int a, float b);
void FUN_0c070aa6(void);

typedef struct {
    int a;
    int b;
    int c;
} Vec12;

typedef struct {
    short a;
    short b;
    short c;
} Angles6;

int CheckSetDrive(int, int);

typedef struct {
    int v[2];
} Words2;

typedef struct {
    int v[7];
} Words7;




int CheckClippingProject3D(float *v, float k)
{
    float a;

    a = v[0] < 0.0f ? -v[0] : v[0];
    return (k * *(float *)0x0C1A9C18 - v[2]) > a * *(float *)0x0C1A9C1C;
}


void camSave(void)
{
    *(int *)0x0C2A7860 = *(int *)0x0C22D7B0;
    *(Vec12 *)0x0C2A7864 = *(Vec12 *)0x0C22D790;
    *(Vec12 *)0x0C2A7870 = *(Vec12 *)0x0C22D79C;
    *(Angles6 *)0x0C2A787C = *(Angles6 *)0x0C22D7A8;
}


void KyaCamera(int a)
{
    Words2 t;

    t = *(Words2 *)0x0C157F58;
    ((void (*)(int, int *))t.v[a])(a, t.v);
}
