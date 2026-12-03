/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoostersAnimator$$GetSpawnPositionOffset
UnityEngine_Vector3_o _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoostersAnimator__GetSpawnPositionOffset (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoostersAnimator_o* __this, int32_t index, int32_t itemCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoostersAnimator$$GetSpawnPositionOffset
   UnityEngine_Vector3_o
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoostersAnimator__GetSpawnPositionOffset
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoostersAnimator_o* __this, int32_t
   index, int32_t itemCount, const MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoostersAnimator__GetSpawnPositionOffset_2bf3380
               (long param_1,undefined8 param_2,int param_3)

{
  undefined8 uVar1;
  
  if (param_3 < 2) {
    if (*(long *)(param_1 + 0x20) == 0) {
LAB_02cf3434:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  else {
    if (*(long *)(param_1 + 0x20) == 0) goto LAB_02cf3434;
    if (cRam000000000646d327 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d327 = '\x01';
    }
    uVar1 = *(undefined8 *)PTR_DAT_0606f198;
  }
  return;
}

