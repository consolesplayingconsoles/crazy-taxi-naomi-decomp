float nlCosf(float);
float nlSinf(float);

void nlRotateXSC(float, float);
void nlRotateRX(float x)
{
    float c = nlCosf(x);
    nlRotateXSC(nlSinf(x), c);
}

void nlRotateXSC_L(float, float);
void FUN_0c064320(float x)
{
    float c = nlCosf(x);
    nlRotateXSC_L(nlSinf(x), c);
}

void nlRotateYSC(float, float);
void FUN_0c064340(float x)
{
    float c = nlCosf(x);
    nlRotateYSC(nlSinf(x), c);
}

void nlRotateYSC_L(float, float);
void FUN_0c064360(float x)
{
    float c = nlCosf(x);
    nlRotateYSC_L(nlSinf(x), c);
}

void nlRotateZSC(float, float);
void FUN_0c064380(float x)
{
    float c = nlCosf(x);
    nlRotateZSC(nlSinf(x), c);
}

void nlRotateZSC_L(float, float);
void FUN_0c0643a0(float x)
{
    float c = nlCosf(x);
    nlRotateZSC_L(nlSinf(x), c);
}
