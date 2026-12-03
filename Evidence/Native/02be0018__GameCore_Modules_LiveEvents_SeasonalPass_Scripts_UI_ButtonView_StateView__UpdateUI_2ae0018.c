/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.ButtonView.StateView$$UpdateUI
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_StateView__UpdateUI (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_StateView_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.ButtonView.StateView$$UpdateUI
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_StateView__UpdateUI
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_StateView_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_StateView__UpdateUI_2ae0018
          (long param_1)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined *puVar6;
  int iVar7;
  long *plVar8;
  undefined8 *puVar10;
  undefined8 uVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  int *piVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  long *plVar9;
  
  if ((bRam000000000646e83b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074780);
    FUN_028c25b8(PTR_DAT_0607b598);
    FUN_028c25b8(PTR_DAT_0607c810);
    FUN_028c25b8(PTR_DAT_06072988);
    bRam000000000646e83b = 1;
  }
  iVar1 = *(int *)(param_1 + 0x40);
  plVar8 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_StateView__get_StageData_2adfe08
                             (param_1);
  auVar18 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_StateView__get_TokenHolder_2adfe70
                      (param_1);
  plVar9 = auVar18._0_8_;
  auVar19._8_8_ = 0;
  auVar19._0_8_ = auVar18._8_8_;
  auVar18 = auVar19 << 0x40;
  if (plVar9 == (long *)0x0) goto LAB_02be02d0;
  lVar14 = *plVar9;
  uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
  if (uVar16 != 0) {
    piVar17 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    do {
      if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_06072988) {
        puVar10 = (undefined8 *)(lVar14 + (long)(*piVar17 + 2) * 0x10 + 0x138);
        goto LAB_02be00e4;
      }
      uVar16 = uVar16 - 1;
      piVar17 = piVar17 + 4;
    } while (uVar16 != 0);
  }
  puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06072988,2);
LAB_02be00e4:
  auVar18 = (*(code *)*puVar10)(plVar9,puVar10[1]);
  if (plVar8 == (long *)0x0) goto LAB_02be02d0;
  lVar14 = *plVar8;
  uVar16 = (ulong)*(ushort *)(lVar14 + 0x12e);
  if (uVar16 != 0) {
    piVar17 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    do {
      if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_0607c810) {
        puVar10 = (undefined8 *)(lVar14 + (long)(*piVar17 + 0xd) * 0x10 + 0x138);
        goto LAB_02be0150;
      }
      uVar16 = uVar16 - 1;
      piVar17 = piVar17 + 4;
    } while (uVar16 != 0);
  }
  puVar10 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_0607c810,0xd);
LAB_02be0150:
  iVar7 = (*(code *)*puVar10)(plVar8,auVar18._0_8_ & 0xffffffff,puVar10[1]);
  if (iVar1 == iVar7) {
LAB_02be019c:
    auVar19 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_StateView__get_SeasonalPass_2adfd84
                        (param_1);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = auVar19._8_8_;
    auVar18 = auVar4 << 0x40;
    if (auVar19._0_8_ == 0) goto LAB_02be02d0;
    uVar16 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToShowBankRewardsPanelForCompletedState_2ab6c74
                       (auVar19._0_8_,0);
    if ((uVar16 & 1) != 0) goto LAB_02be01cc;
    auVar19 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_StateView__get_SeasonalPass_2adfd84
                        (param_1);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = auVar19._8_8_;
    auVar18 = auVar5 << 0x40;
    if (auVar19._0_8_ == 0) goto LAB_02be02d0;
    uVar16 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToShowBankRewardsPanelForActiveState_2ab6bf4
                       (auVar19._0_8_,0);
    if ((uVar16 & 1) != 0) goto LAB_02be01cc;
LAB_02be0238:
    uVar12 = 1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x40);
    auVar19 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_StateView__get_SeasonalPass_2adfd84
                        (param_1);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = auVar19._8_8_;
    auVar18 = auVar2 << 0x40;
    if ((auVar19._0_8_ == 0) ||
       (auVar19 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                            (auVar19._0_8_,*(undefined8 *)PTR_DAT_06074780), auVar3._8_8_ = 0,
       auVar3._0_8_ = auVar19._8_8_, auVar18 = auVar3 << 0x40, auVar19._0_8_ == 0))
    goto LAB_02be02d0;
    iVar7 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount_2ab5574
                      (auVar19._0_8_,0);
    if (iVar7 <= iVar1) goto LAB_02be019c;
LAB_02be01cc:
    puVar6 = PTR_DAT_0607b598;
    uVar11 = _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54(param_1,0);
    plVar8 = (long *)thunk_FUN_0287a254(uVar11,*(undefined8 *)puVar6);
    uVar16 = 0;
    if (plVar8 == (long *)0x0) goto LAB_02be0238;
    lVar15 = *plVar8;
    lVar14 = *(long *)puVar6;
    uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar16 != 0) {
      piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar17 + -2) == lVar14) {
          puVar10 = (undefined8 *)(lVar15 + (long)*piVar17 * 0x10 + 0x138);
          goto LAB_02be024c;
        }
        uVar16 = uVar16 - 1;
        piVar17 = piVar17 + 4;
      } while (uVar16 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar8,lVar14,0);
LAB_02be024c:
    uVar16 = (*(code *)*puVar10)(plVar8,0,puVar10[1]);
    uVar13 = 1;
    if (0 < (int)uVar16) {
      uVar13 = 2;
    }
    uVar12 = (ulong)uVar13;
  }
  auVar18._8_8_ = uVar12;
  auVar18._0_8_ = uVar16;
  if (param_1 != 0) {
    _GameCore_Modules_LiveEvents_Scripts_UI_Button_StateView__SetState_2af143c(param_1,uVar12,0);
    if (cRam000000000646e564 == '\0') {
      FUN_028c25b8(PTR_DAT_06071028);
      cRam000000000646e564 = '\x01';
    }
    puVar6 = PTR_DAT_06071028;
    lVar14 = *(long *)PTR_DAT_06071028;
    if (*(int *)(lVar14 + 0xe0) == 0) {
      FUN_028c272c();
      lVar14 = *(long *)puVar6;
    }
    return *(undefined1 (*) [16])(*(long *)(lVar14 + 0xb8) + 0x10);
  }
LAB_02be02d0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(auVar18._0_8_,auVar18._8_8_);
}

