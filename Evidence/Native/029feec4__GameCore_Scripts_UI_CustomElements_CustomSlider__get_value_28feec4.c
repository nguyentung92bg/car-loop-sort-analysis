/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomSlider$$get_value
float _GameCore_Scripts_UI_CustomElements_CustomSlider__get_value (_GameCore_Scripts_UI_CustomElements_CustomSlider_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomSlider$$get_value
   float _GameCore_Scripts_UI_CustomElements_CustomSlider__get_value
   (_GameCore_Scripts_UI_CustomElements_CustomSlider_o* __this, const MethodInfo* method); */

float _GameCore_Scripts_UI_CustomElements_CustomSlider__get_value_28feec4(long param_1)

{
  double dVar1;
  float fVar2;
  float fVar3;
  double dStack_18;
  
  fVar3 = *(float *)(param_1 + 0x120);
  if (*(char *)(param_1 + 0x11c) != '\0') {
    dVar1 = (double)FUN_05c86cb0((double)fVar3,&dStack_18,0);
    if (0.0 <= fVar3) {
      if (dVar1 != 0.5) {
        return (float)(int)(fVar3 + 0.5);
      }
      fVar2 = 1.0;
    }
    else {
      if (dVar1 != -0.5) {
        return (float)(int)(fVar3 + -0.5);
      }
      fVar2 = -1.0;
    }
    fVar3 = (float)dStack_18;
    if (((long)dStack_18 & 1U) != 0) {
      fVar3 = (float)dStack_18 + fVar2;
    }
  }
  return fVar3;
}

