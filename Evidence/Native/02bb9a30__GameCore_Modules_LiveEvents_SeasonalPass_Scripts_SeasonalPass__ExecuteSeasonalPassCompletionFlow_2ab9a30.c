/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$ExecuteSeasonalPassCompletionFlow
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__ExecuteSeasonalPassCompletionFlow (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, bool _interrupt, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$ExecuteSeasonalPassCompletionFlow
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__ExecuteSeasonalPassCompletionFlow
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, bool _interrupt, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__ExecuteSeasonalPassCompletionFlow_2ab9a30
               (long *param_1,ulong param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar12;
  
  puVar5 = PTR_DAT_0607c960;
  puVar4 = PTR_DAT_060713f0;
  puVar3 = PTR_DAT_060713e8;
  puVar2 = PTR_DAT_060713e0;
  if ((bRam000000000646e709 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e0);
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_0607a3c0);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_0607c7e0);
    FUN_028c25b8(PTR_DAT_0607c960);
    FUN_028c25b8(PTR_DAT_06070fe8);
    bRam000000000646e709 = 1;
  }
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Func_UniTask____ctor_4a5557c(uVar7,param_1,*(undefined8 *)puVar5,0);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  _GameCore_Scripts_Commands_Commands_BaseCommand___ctor_29872d0(uVar8,uVar7,0,0);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar8,0,1,0);
  uVar9 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToShowLastChancePanel_2ab8268
                    (param_1);
  if (((uVar9 & 1) == 0) &&
     (uVar10 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToShowBankRewardsPanelForCompletedState_2ab6c74
                         (param_1), (uVar10 & 1) == 0)) {
LAB_02bb9b70:
    uVar10 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToShowUnclaimedRewardsPanel_2ab7e04
                       (param_1);
    if ((uVar10 & 1) != 0) {
      bVar1 = false;
      goto LAB_02bb9b80;
    }
  }
  else {
    if (param_1[5] == 0) goto LAB_02bb9c94;
    bVar1 = true;
    uVar10 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__ShowBankRewardsPanel_2ab9c98
                       (param_1[5],0,1);
    if ((uVar9 & 1) == 0) goto LAB_02bb9b70;
LAB_02bb9b80:
    if (param_1[5] == 0) goto LAB_02bb9c94;
    uVar7 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__ShowUnclaimedRewardsPanel_2ab9dd0
                      (uVar10,0,1);
    if (bVar1) {
      if (param_1[5] == 0) goto LAB_02bb9c94;
      _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UIController__ShowLastChancePanel_2ab9eb8
                (uVar7,0,1);
    }
  }
  iVar6 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar6 == 3) {
    iVar6 = (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
    if (iVar6 != 3) {
      lVar11 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                         (*(undefined8 *)PTR_DAT_06070fe8);
      if (lVar11 == 0) {
LAB_02bb9c94:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar7 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                        (lVar11,*(undefined8 *)PTR_DAT_0607c7e0);
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
      _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar8,uVar7,0,1,0);
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar8,0,1,0);
    }
  }
  if ((param_2 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646dc95 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar9 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar9 & 1) != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
    lVar11 = *(long *)puVar2;
    plVar12 = *(long **)(*(long *)(lVar11 + 0xb8) + 0x10);
    if (plVar12 != (long *)0x0) {
      if (*(int *)(lVar11 + 0xe0) == 0) {
        FUN_028c272c();
        lVar11 = *(long *)puVar2;
        plVar12 = *(long **)(*(long *)(lVar11 + 0xb8) + 0x10);
        if (plVar12 == (long *)0x0) goto LAB_02a85c1c;
      }
      if ((char)plVar12[2] == '\0') {
        if (*(int *)(lVar11 + 0xe0) == 0) {
          FUN_028c272c();
          plVar12 = *(long **)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
          if (plVar12 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar12 + 0x178);
        uVar7 = *(undefined8 *)(*plVar12 + 0x180);
        goto LAB_02a85c10;
      }
    }
    if (*(int *)(lVar11 + 0xe0) == 0) {
      FUN_028c272c();
      lVar11 = *(long *)puVar2;
    }
    puVar2 = PTR_DAT_06070fe0;
    if (*(long *)(*(long *)(lVar11 + 0xb8) + 0x10) == 0) {
      lVar11 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar11 + 0xe0) == 0) {
        FUN_028c272c();
        lVar11 = *(long *)puVar2;
      }
      lVar11 = **(long **)(lVar11 + 0xb8);
      if (lVar11 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar11 + 0x18);
        plVar12 = *(long **)(lVar11 + 0x40);
        uVar7 = *(undefined8 *)(lVar11 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(plVar12,uVar7);
        return;
      }
    }
  }
  return;
}

