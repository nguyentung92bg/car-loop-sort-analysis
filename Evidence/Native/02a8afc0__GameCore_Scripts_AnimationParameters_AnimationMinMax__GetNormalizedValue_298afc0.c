/* IL2CPP: _GameCore.Scripts.AnimationParameters.AnimationMinMax$$GetNormalizedValue
float _GameCore_Scripts_AnimationParameters_AnimationMinMax__GetNormalizedValue (_GameCore_Scripts_AnimationParameters_AnimationMinMax_o* __this, float currentDistance, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.AnimationParameters.AnimationMinMax$$GetNormalizedValue
   float _GameCore_Scripts_AnimationParameters_AnimationMinMax__GetNormalizedValue
   (_GameCore_Scripts_AnimationParameters_AnimationMinMax_o* __this, float currentDistance, const
   MethodInfo* method); */

float _GameCore_Scripts_AnimationParameters_AnimationMinMax__GetNormalizedValue_298afc0
                (float param_1,long param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  puVar2 = PTR_DAT_0606ff70;
  fVar8 = *(float *)(param_2 + 0x20);
  fVar7 = *(float *)(param_2 + 0x24);
  fVar5 = fVar7;
  if (param_1 <= fVar7) {
    fVar5 = param_1;
  }
  fVar4 = *(float *)(param_2 + 0x18);
  fVar6 = *(float *)(param_2 + 0x1c);
  uVar1 = *(undefined4 *)(param_2 + 0x28);
  if (param_1 < fVar8) {
    fVar5 = fVar8;
  }
  if ((bRam000000000646fdb6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70,0);
    bRam000000000646fdb6 = 1;
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  fVar5 = (float)DG_Tweening_Core_Easing_EaseManager__Evaluate_2d7995c
                           ((fVar5 - fVar8) / (fVar7 - fVar8),0x3f800000,
                            *(undefined4 *)(*(long *)(lVar3 + 0xb8) + 0x58),
                            *(undefined4 *)(*(long *)(lVar3 + 0xb8) + 0x5c),uVar1,0,0);
  return (fVar6 - fVar4) * fVar5 + fVar4;
}

