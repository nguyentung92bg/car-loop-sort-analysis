/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$ResetStreak
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__ResetStreak (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$ResetStreak
   void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__ResetStreak
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__ResetStreak_2a6b344
               (long *param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uStack_28;
  
  if ((bRam000000000646e49f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e49f = 1;
  }
  iVar6 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar6 == 2) {
    bVar4 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_HasReachedMaxStreak_2a6a5f8
                      (param_1);
  }
  else {
    bVar4 = 0;
  }
  puVar2 = PTR_DAT_060713c8;
                    /* try { // try from 02b6b3a8 to 02c6b3af has its CatchHandler @ 02b6b5a4 */
                    /* try { // try from 02b6b3b8 to 02c6b3c7 has its CatchHandler @ 02b6b5b0 */
  iVar7 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
  iVar6 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                    (param_1);
                    /* try { // try from 02b6b3d8 to 02c6b3ef has its CatchHandler @ 02b6b5a8 */
  if (iVar7 <= iVar6) {
    iVar6 = iVar7;
  }
  iVar1 = 0;
  if (-1 < iVar7) {
    iVar1 = iVar6;
  }
  (**(code **)(*param_1 + 0x508))(param_1,0,*(undefined8 *)(*param_1 + 0x510));
  _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__ResetStreakIndex_2a6b2b0(param_1);
                    /* try { // try from 02b6b3f8 to 02c6b417 has its CatchHandler @ 02b6b590 */
  if (iVar1 < 1) {
                    /* try { // try from 02b6b450 to 02c6b45b has its CatchHandler @ 02b6b5a0 */
    if ((bVar4 & 1) == 0) {
      return;
    }
  }
  else {
    lVar9 = **(long **)(*(long *)puVar2 + 0xb8);
    if (lVar9 == 0) goto LAB_02b6b464;
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPowerStepChanged_2946310
              (lVar9,iVar1,0);
    if ((bVar4 & 0 < iVar1) == 0) {
      return;
    }
  }
  puVar3 = PTR_DAT_06073c58;
                    /* try { // try from 02b6b430 to 02c6b447 has its CatchHandler @ 02b6b5ac */
  lVar9 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar9 != 0) {
    if ((bRam000000000646da43 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06073c58,0);
      FUN_028c25b8(PTR_DAT_0606d978);
      FUN_028c25b8(PTR_DAT_060749c8);
      bRam000000000646da43 = 1;
    }
    if (**(char **)(*(long *)puVar3 + 0xb8) == '\0') {
      uVar8 = ElephantSDK_Params__New_2dd9498(0);
      uVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60
                        ();
      uStack_28 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_28,uVar5,*(undefined8 *)PTR_DAT_0606d978);
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                (lVar9,*(undefined8 *)PTR_DAT_060749c8,uVar8,uStack_28);
    }
    return;
  }
LAB_02b6b464:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

