/* Library code: C that behaves like this game's own bytes. */



void TrafficLevelChange(int d)
{
    int *level = (int *)0x0C29FAA4;
    int v;

    if (*(int *)0x0C2A1620 > 0) {
        v = *level + d;
        *level = v;
        if (v > 23)
            *level = 23;
        else if (v < *(int *)0x0C2A1614)
            *level = *(int *)0x0C2A1614;
        *(int *)0x0C2A1620 = -180;
    }
}
