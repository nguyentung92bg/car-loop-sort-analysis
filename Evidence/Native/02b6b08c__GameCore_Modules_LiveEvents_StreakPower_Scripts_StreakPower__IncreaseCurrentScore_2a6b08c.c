/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$IncreaseCurrentScore
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__IncreaseCurrentScore (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, int32_t deltaScore, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$IncreaseCurrentScore
   void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__IncreaseCurrentScore
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, int32_t deltaScore,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__IncreaseCurrentScore_2a6b08c
               (long *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  undefined8 uStack_48;
  
  puVar5 = PTR_DAT_0607b660;
  puVar4 = PTR_DAT_0607b658;
  if ((bRam000000000646e49d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b658);
    FUN_028c25b8(PTR_DAT_0607b618);
    FUN_028c25b8(PTR_DAT_0607b660);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e49d = 1;
  }
  puVar3 = PTR_DAT_0606d978;
  uVar6 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_HasReachedMaxStreak_2a6a5f8
                    (param_1);
  iVar7 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
  iVar8 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                    (param_1);
  if (iVar7 <= iVar8) {
    iVar8 = iVar7;
  }
  iVar1 = 0;
  if (-1 < iVar7) {
    iVar1 = iVar8;
  }
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___IncreaseCurrentScore_45c4c6c
            (param_1,param_2,*(undefined8 *)puVar4);
  lVar11 = *param_1;
  uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)puVar5) {
        puVar10 = (undefined8 *)(lVar11 + (long)(*piVar13 + 9) * 0x10 + 0x138);
        goto LAB_02b6b1ac;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar10 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar5,9);
LAB_02b6b1ac:
  puVar4 = PTR_DAT_060713c8;
  (*(code *)*puVar10)(param_1,puVar10[1]);
  uVar9 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
  uStack_48 = 0;
  System_Nullable_int____ctor_37d569c(&uStack_48,uVar9,*(undefined8 *)puVar3);
  (**(code **)(*param_1 + 0x528))(param_1,uStack_48,*(undefined8 *)(*param_1 + 0x530));
  iVar7 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
  iVar8 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                    (param_1);
  if (iVar7 <= iVar8) {
    iVar8 = iVar7;
  }
  iVar2 = 0;
  if (-1 < iVar7) {
    iVar2 = iVar8;
  }
  if (iVar2 != iVar1) {
    lVar11 = **(long **)(*(long *)puVar4 + 0xb8);
    if (lVar11 == 0) goto LAB_02b6b2ac;
    uVar6 = uVar6 & 1;
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPowerStepChanged_2946310
              (lVar11,iVar1,0);
  }
  if (((uVar6 & 1) != 0) ||
     (uVar12 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_HasReachedMaxStreak_2a6a5f8
                         (param_1), (uVar12 & 1) == 0)) {
    return;
  }
  if (param_1[4] != 0) {
    *(undefined1 *)(param_1[4] + 0x60) = 1;
    lVar11 = **(long **)(*(long *)puVar4 + 0xb8);
    if (lVar11 != 0) {
                    /* try { // try from 02b6b28c to 02c6b3a7 has its CatchHandler @ 02b6b28c
                       catch() { ... } // from try @ 02b6b28c with catch @ 02b6b28c
                       catch() { ... } // from try @ 02b6b4d0 with catch @ 02b6b28c
                       catch() { ... } // from try @ 02b6b578 with catch @ 02b6b28c
                       catch() { ... } // from try @ 02b6b5cc with catch @ 02b6b28c
                       catch() { ... } // from try @ 02b6b60c with catch @ 02b6b28c */
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPowerActivated_294643c
                (lVar11,0);
      return;
    }
  }
LAB_02b6b2ac:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

