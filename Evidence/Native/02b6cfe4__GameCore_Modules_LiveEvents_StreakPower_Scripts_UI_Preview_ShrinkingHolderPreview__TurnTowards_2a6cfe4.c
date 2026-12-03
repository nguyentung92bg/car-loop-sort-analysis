/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$TurnTowards
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__TurnTowards (UnityEngine_Transform_o* car, UnityEngine_Vector3_o direction, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreview$$TurnTowards
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__TurnTowards
   (UnityEngine_Transform_o* car, UnityEngine_Vector3_o direction, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__TurnTowards_2a6cfe4
               (float param_1,undefined1 param_2 [16],float param_3,long param_4)

{
  undefined *puVar1;
  float *pfVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar8 = param_3 * param_3 + param_1 * param_1 + 0.0;
  if (fVar8 < _UNK_012b59e8) {
    return;
  }
  if (cRam000000000646d45c == '\0') {
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d45c = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_0606f198;
  fVar8 = SQRT(fVar8);
  if (fVar8 <= _UNK_012b5c78) {
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    pfVar2 = *(float **)(*(long *)puVar1 + 0xb8);
    param_1 = *pfVar2;
    fVar9 = pfVar2[1];
    param_3 = pfVar2[2];
  }
  else {
    param_1 = param_1 / fVar8;
    fVar9 = 0.0 / fVar8;
    param_3 = param_3 / fVar8;
  }
  if (cRam000000000646d328 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d328 = '\x01';
  }
  fVar6 = *(float *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
  fVar8 = (float)UnityEngine_Quaternion__LookRotation_585cd70(param_1,0);
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  fVar4 = fVar9;
  fVar5 = param_3;
  fVar7 = fVar6;
  uVar3 = UnityEngine_Transform__get_rotation_5873df8(param_4,0);
  UnityEngine_Time__get_deltaTime_58713a0(0);
  fVar8 = (float)NEON_fminnm(ABS(fVar6 * fVar7 +
                                 param_3 * fVar5 + fVar8 * (float)uVar3 + fVar9 * fVar4),0x3f800000)
  ;
  if ((fVar8 <= _UNK_012b5ca4) &&
     (fVar8 = (float)acosf(fVar8), (fVar8 + fVar8) * _UNK_012b5f50 != 0.0)) {
    UnityEngine_Quaternion__SlerpUnclamped_585c908(uVar3,0);
  }
  if (pcRam0000000006480e20 == (code *)0x0) {
    pcRam0000000006480e20 = (code *)FUN_028c257c(&UNK_012b1acd,0);
  }
  (*pcRam0000000006480e20)(param_4,&stack0xffffffffffffffd0);
  return;
}

