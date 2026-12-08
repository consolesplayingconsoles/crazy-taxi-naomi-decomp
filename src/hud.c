/* The generator's C, finished by hand. */

int hudDrawFareDigits(void);
int hudDrawFareFrame(void);
int hudStepFareRoll(void);
void hudDrawFare(void);

void hudDrawFare(void)
{
    if ((int)(*(int *)0xC2A5FB4) < (int)0x8) {
        hudStepFareRoll();
        hudDrawFareDigits();
        hudDrawFareFrame();
    return;
    }
}
