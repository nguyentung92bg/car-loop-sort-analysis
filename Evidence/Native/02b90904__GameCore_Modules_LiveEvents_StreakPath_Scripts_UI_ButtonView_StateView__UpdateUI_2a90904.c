/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.ButtonView.StateView$$UpdateUI
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__UpdateUI (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.ButtonView.StateView$$UpdateUI
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__UpdateUI
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__UpdateUI_2a90904
          (long param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  undefined1 auVar14 [16];
  
  if ((bRam000000000646e5a6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b598);
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_06072988);
    bRam000000000646e5a6 = 1;
  }
  auVar14 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__get_TokenHolder_2a906e4
                      (param_1);
  uVar8 = auVar14._8_8_;
  plVar6 = auVar14._0_8_;
  uVar12 = 0;
  if (plVar6 == (long *)0x0) goto LAB_02b90bd4;
  lVar10 = *plVar6;
  uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06072988) {
        puVar5 = (undefined8 *)(lVar10 + (long)(*piVar13 + 2) * 0x10 + 0x138);
        goto LAB_02b909b4;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06072988,2);
LAB_02b909b4:
  iVar3 = (*(code *)*puVar5)(plVar6,puVar5[1]);
  iVar1 = *(int *)(param_1 + 0x44);
  auVar14 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__get_StageData_2a9067c
                      (param_1);
  puVar2 = PTR_DAT_06074910;
  uVar8 = auVar14._8_8_;
  plVar6 = auVar14._0_8_;
  uVar12 = 0;
  if (plVar6 == (long *)0x0) goto LAB_02b90bd4;
  lVar10 = *plVar6;
  uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06074910) {
        puVar5 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0xd) * 0x10 + 0x138);
        goto LAB_02b90a30;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06074910,0xd);
LAB_02b90a30:
  iVar4 = (*(code *)*puVar5)(plVar6,iVar3,puVar5[1]);
  if (iVar1 == iVar4) {
    plVar6 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_StateView__get_StageData_2a9067c
                               (param_1);
    uVar12 = 0;
    if (plVar6 != (long *)0x0) {
      lVar10 = *plVar6;
      uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar10 + (long)(*piVar13 + 2) * 0x10 + 0x138);
            goto LAB_02b90aa8;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar2,2);
LAB_02b90aa8:
      uVar12 = (*(code *)*puVar5)(plVar6,puVar5[1]);
      if ((uVar12 & 1) != 0) {
        if (iVar3 <= *(int *)(param_1 + 0x40)) {
          uVar8 = 1;
          goto LAB_02b90b6c;
        }
        goto LAB_02b90ac4;
      }
    }
LAB_02b90b30:
    uVar8 = 1;
  }
  else {
LAB_02b90ac4:
    puVar2 = PTR_DAT_0607b598;
    uVar7 = _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54(param_1,0);
    plVar6 = (long *)thunk_FUN_0287a254(uVar7,*(undefined8 *)puVar2);
    uVar12 = 0;
    if (plVar6 == (long *)0x0) goto LAB_02b90b30;
    lVar11 = *plVar6;
    lVar10 = *(long *)puVar2;
    uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == lVar10) {
          puVar5 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_02b90b48;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar6,lVar10,0);
LAB_02b90b48:
    uVar12 = (*(code *)*puVar5)(plVar6,0,puVar5[1]);
    uVar9 = 1;
    if (0 < (int)uVar12) {
      uVar9 = 2;
    }
    uVar8 = (ulong)uVar9;
  }
  if (param_1 != 0) {
LAB_02b90b6c:
    _GameCore_Modules_LiveEvents_Scripts_UI_Button_StateView__SetState_2af143c(param_1,uVar8,0);
    if (cRam000000000646e564 == '\0') {
      FUN_028c25b8(PTR_DAT_06071028);
      cRam000000000646e564 = '\x01';
    }
    puVar2 = PTR_DAT_06071028;
    lVar10 = *(long *)PTR_DAT_06071028;
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c();
      lVar10 = *(long *)puVar2;
    }
    return *(undefined1 (*) [16])(*(long *)(lVar10 + 0xb8) + 0x10);
  }
LAB_02b90bd4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(uVar12,uVar8);
}

