/* Hand-written: lights and projects n vertices (position and normal, 6 floats each, at v). For each light on (the mask from
   nlLightCheckEffective, lights 0xB0 bytes apart from 0x0C2ADD20): directional (type 2), point (3) or spot (other) with range,
   distance falloff and cone; the colour sum starts at the ambient. Writes x/w, y/w, 1/w (16 bytes a vertex) and the colour as
   0x00RRGGBB twice (8 bytes a vertex), from the two output pointers, and stores where each ended. The original keeps the mask in
   r9, the colour pointer in r8 and the last red in r11 without saving them: they are left the same here (the work
   is in a helper, so the entry function keeps no other register). */

int nlLightCheckEffective(int, int);
extern float _builtin_fipr(float *, float *);
extern void _builtin_ftrv(float *, float *);
#pragma inline_asm(fsrra)
static float fsrra(float x)
{
    FMOV FR4,FR0
    .DATA.W H'F07D
}

#pragma inline_asm(leave_regs)
static void leave_regs(int r8, int r9, int r11)
{
    MOV R4,R8
    MOV R5,R9
    MOV R6,R11
}

#define L(o) (*(float *)(lt + (o)))

static int clamp255(float f)
{
    int c = (int)f;
    if (c > 255)
        c = 255;
    if (c < 0)
        c = 0;
    return c;
}

static void light_vertices(float *v, int a5, int n, int a7, int *left)
{
    unsigned int mask, bits;
    float *out = (float *)(*(int *)0x0C1FDEEC + 12);
    int *col = (int *)(*(int *)0x0C1FDEF8 + 8);
    float p[4], nv[4], d[4], q[4];
    float r, g, b, k, dist2, inv, att, cs, iw;
    int lt, kind, rr, gg, bb, c;

    mask = nlLightCheckEffective(a7 + 16, a5);
    for (;;) {
        p[0] = v[0];
        p[1] = v[1];
        p[2] = v[2];
        p[3] = 1.0f;
        nv[0] = v[3];
        nv[1] = v[4];
        nv[2] = v[5];
        nv[3] = 0.0f;
        v += 6;
        r = ((float *)0x0C2AE820)[1];
        g = ((float *)0x0C2AE820)[2];
        b = ((float *)0x0C2AE820)[3];
        lt = 0x0C2ADD20;
        for (bits = mask; bits != 0; bits >>= 1, lt += 0xB0) {
            if (!(bits & 1))
                continue;
            kind = *(short *)(lt + 2);
            d[3] = 0.0f;
            if (kind == 2) {
                d[0] = L(0x80);
                d[1] = L(0x84);
                d[2] = L(0x88);
                k = _builtin_fipr(d, nv);
                if (0.0f > k)
                    continue;
            } else {
                d[0] = L(0x74) - p[0];
                d[1] = L(0x78) - p[1];
                d[2] = L(0x7C) - p[2];
                k = _builtin_fipr(d, nv);
                if (0.0f > k)
                    continue;
                dist2 = _builtin_fipr(d, d);
                if (!(L(0x98) > dist2))
                    continue;
                inv = fsrra(dist2);
                k = k * inv;
                if (kind != 3) {
                    cs = -(d[0] * L(0x80) + L(0x84) * d[1] + L(0x88) * d[2]) * inv;
                    if (L(0x58) > cs)
                        continue;
                    k = k * ((cs - L(0x58)) * L(0x9C));
                }
                att = dist2 * L(0x54) + L(0x4C);
                att = dist2 * inv * L(0x50) + att;
                if (att > 1.0f)
                    k = k * fsrra(att * att);
            }
            r = k * L(0x18) + r;
            g = k * L(0x1C) + g;
            b = k * L(0x20) + b;
        }
        _builtin_ftrv(p, q);
        iw = 1.0f / q[3];
        rr = clamp255(r * 255.0f);
        gg = clamp255(g * 255.0f);
        bb = clamp255(b * 255.0f);
        out[-1] = iw;
        out[-2] = q[1] * iw;
        out[-3] = q[0] * iw;
        out += 4;
        c = (rr << 16) | (gg << 8) | bb;
        col[-1] = c;
        col[-2] = c;
        col += 2;
        if (--n == 0)
            break;
    }
    *(int *)0x0C1FDEF0 = (int)out - 12;
    *(int *)0x0C1FDEFC = (int)col - 8;
    left[0] = (int)col - 8;
    left[1] = (int)mask;
    left[2] = rr;
}

int FUN_0c9df220(float *v, int a5, int n, int a7)
{
    int left[3];

    light_vertices(v, a5, n, a7, left);
    leave_regs(left[0], left[1], left[2]);
    return 0x0C1FDEF0;
}
