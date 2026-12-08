/* Library code: C that behaves like this game's own bytes. */
/* Game functions (batch h): the arrow-off voice prompts, the two saved options (a byte and the audio mode), a wrapped
   difference. Globals are addressed directly where the decomp has no name for them yet. */

void Init_Standard(void);
void Voice_ShutUp(int a);
int Voice_Request(int id, int a, int b, int c);
int menuChangeValue(int a, int *p, int n);
int putMenuValue(int id, int table, int n, int v);
void SetAudio(void);
int abs(int x);


/* The difference b - a, a full turn c nearer when it is more than half of it. */
int getShortRootPoint(int a, int b, int c)
{
    int d = b - a;

    if (abs(d) > ((c - 1) >> 1)) {
        if (b > a)
            return d - c;
        return d + c;
    }
    return d;
}
