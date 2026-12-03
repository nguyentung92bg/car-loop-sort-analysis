/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$GetAdjustedScale
float _Project_Scripts_Gameplay_Items_Limousine_Limousine__GetAdjustedScale (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, double currentPercentage, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$GetAdjustedScale
   float _Project_Scripts_Gameplay_Items_Limousine_Limousine__GetAdjustedScale
   (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, double currentPercentage, const
   MethodInfo* method); */

float _Project_Scripts_Gameplay_Items_Limousine_Limousine__GetAdjustedScale_2b69314
                (double param_1,long param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = *(float *)(param_2 + 0xd4);
  if ((double)fVar2 <= param_1) {
    fVar2 = *(float *)(param_2 + 0xd8);
    if (param_1 <= (double)fVar2) {
      return 1.0;
    }
    fVar3 = *(float *)(param_2 + 0xe0);
    fVar2 = ((float)param_1 - fVar2) / (1.0 - fVar2);
    fVar1 = fVar2;
    if (1.0 < fVar2) {
      fVar1 = 1.0;
    }
    if (fVar2 < 0.0) {
      fVar1 = 0.0;
    }
  }
  else {
    fVar3 = *(float *)(param_2 + 0xdc);
    fVar2 = (fVar2 - (float)param_1) / fVar2;
    fVar1 = fVar2;
    if (1.0 < fVar2) {
      fVar1 = 1.0;
    }
    if (fVar2 < 0.0) {
      fVar1 = 0.0;
    }
  }
  return fVar1 * (fVar3 + -1.0) + 1.0;
}

