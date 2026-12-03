/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$MigrateConfig
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__MigrateConfig (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, _GameCore_Modules_LiveEvents_StreakPower_Scripts_Config_o* oldConfig, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$MigrateConfig
   void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__MigrateConfig
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this,
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_Config_o* oldConfig, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__MigrateConfig_2a6aa84
               (long *param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 uStack_38;
  
  if ((bRam000000000646e49b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b640);
    FUN_028c25b8(PTR_DAT_0607b5c0);
    FUN_028c25b8(PTR_DAT_0607b618);
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_0607b648);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0607b650);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e49b = 1;
  }
  iVar4 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar4 == 2) {
    if ((param_2 == 0) || (iVar4 = *(int *)(param_2 + 0x4c), iVar4 < 1)) {
      bVar1 = false;
    }
    else {
      iVar5 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
      bVar1 = iVar4 <= iVar5;
    }
    iVar5 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
    iVar6 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
    iVar4 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                      (param_1);
    if (iVar6 <= iVar4) {
      iVar4 = iVar6;
    }
    iVar2 = 0;
    if (-1 < iVar6) {
      iVar2 = iVar4;
    }
    if (iVar2 < iVar5) {
      iVar5 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
      iVar4 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                        (param_1);
      if (iVar5 <= iVar4) {
        iVar4 = iVar5;
      }
      iVar6 = 0;
      if (-1 < iVar5) {
        iVar6 = iVar4;
      }
      _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___SetCurrentScore_45c4c4c
                (param_1,iVar6,*(undefined8 *)PTR_DAT_0607b640);
      iVar5 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
      iVar4 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                        (param_1);
      lVar10 = *param_1;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (iVar5 <= iVar4) {
        iVar4 = iVar5;
      }
      iVar6 = 0;
      if (-1 < iVar5) {
        iVar6 = iVar4;
      }
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06072988) {
            puVar8 = (undefined8 *)(lVar10 + (long)(*piVar12 + 5) * 0x10 + 0x138);
            goto LAB_02b6ac7c;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06072988,5);
LAB_02b6ac7c:
      (*(code *)*puVar8)(param_1,iVar6,10,1,puVar8[1]);
      iVar5 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
      iVar4 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                        (param_1);
      if (iVar5 <= iVar4) {
        iVar4 = iVar5;
      }
      iVar6 = 0;
      if (-1 < iVar5) {
        iVar6 = iVar4;
      }
      uStack_38 = 0;
      System_Nullable_int____ctor_37d569c(&uStack_38,iVar6,*(undefined8 *)PTR_DAT_0606d978);
      (**(code **)(*param_1 + 0x528))(param_1,uStack_38,*(undefined8 *)(*param_1 + 0x530));
    }
    if ((bRam000000000646e492 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0607b618);
      bRam000000000646e492 = 1;
    }
    if (param_1[4] == 0) {
      lVar10 = 0;
    }
    else {
      lVar10 = *(long *)(param_1[4] + 0x50);
    }
    iVar5 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
    iVar4 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                      (param_1);
    if (lVar10 == 0) goto LAB_02b6af00;
    if (iVar5 <= iVar4) {
      iVar4 = iVar5;
    }
    iVar6 = 0;
    if (-1 < iVar5) {
      iVar6 = iVar4;
    }
    *(int *)(lVar10 + 0x10) = iVar6;
    if ((bRam000000000646e492 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0607b618);
      bRam000000000646e492 = 1;
    }
    if (param_1[4] == 0) {
      lVar10 = 0;
    }
    else {
      lVar10 = *(long *)(param_1[4] + 0x50);
    }
    iVar5 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
    iVar4 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                      (param_1);
    if (lVar10 == 0) goto LAB_02b6af00;
    if (iVar5 <= iVar4) {
      iVar4 = iVar5;
    }
    iVar6 = 0;
    if (-1 < iVar5) {
      iVar6 = iVar4;
    }
    *(int *)(lVar10 + 0x14) = iVar6;
    if ((bVar1) ||
       (uVar11 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_HasReachedMaxStreak_2a6a5f8
                           (param_1), (uVar11 & 1) == 0)) {
      uVar11 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_HasReachedMaxStreak_2a6a5f8
                         (param_1);
      if ((uVar11 & 1) == 0) {
        if (param_1[4] == 0) goto LAB_02b6af00;
        *(undefined1 *)(param_1[4] + 0x60) = 0;
      }
    }
    else {
      if (param_1[4] == 0) goto LAB_02b6af00;
      *(undefined1 *)(param_1[4] + 0x60) = 1;
      if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) goto LAB_02b6af00;
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStreakPowerActivated_294643c
                (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),0);
    }
  }
  puVar3 = PTR_DAT_0607b5c0;
  iVar4 = 0;
  if (param_2 != 0) {
    plVar9 = *(long **)(param_2 + 0x58);
    if (plVar9 == (long *)0x0) {
      iVar4 = 0;
    }
    else {
      uVar7 = (**(code **)(*plVar9 + 0x178))(plVar9,*(undefined8 *)(*plVar9 + 0x180));
      uStack_38 = 0;
      System_Nullable_Int32Enum____ctor_37d5a58(&uStack_38,uVar7,*(undefined8 *)PTR_DAT_0607b650);
      iVar4 = (int)((ulong)uStack_38 >> 0x20);
    }
  }
  lVar10 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                     (param_1,*(undefined8 *)puVar3);
  if ((lVar10 == 0) || (plVar9 = *(long **)(lVar10 + 0x58), plVar9 == (long *)0x0)) {
    iVar5 = 0;
  }
  else {
    uVar7 = (**(code **)(*plVar9 + 0x178))(plVar9,*(undefined8 *)(*plVar9 + 0x180));
    uStack_38 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58(&uStack_38,uVar7,*(undefined8 *)PTR_DAT_0607b650);
    iVar5 = uStack_38._4_4_;
  }
  iVar6 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if ((iVar4 != iVar5) && (iVar6 != 0)) {
    lVar10 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_TutorialData_2a6a4c0
                       (param_1);
    if (lVar10 == 0) {
LAB_02b6af00:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    *(undefined1 *)(lVar10 + 0x10) = 1;
  }
  return;
}

