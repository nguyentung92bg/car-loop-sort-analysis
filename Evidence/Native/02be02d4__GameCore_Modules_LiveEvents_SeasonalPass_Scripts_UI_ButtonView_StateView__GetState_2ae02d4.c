/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.ButtonView.StateView$$GetState
int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_StateView__GetState (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_StateView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.ButtonView.StateView$$GetState
   int32_t _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_StateView__GetState
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_StateView_o* __this, const
   MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_StateView__GetState_2ae02d4
          (undefined8 param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  undefined4 uVar5;
  
  if ((bRam000000000646e83c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074780);
    bRam000000000646e83c = 1;
  }
  plVar2 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                             (param_1,0);
  if (plVar2 != (long *)0x0) {
    iVar1 = (**(code **)(*plVar2 + 0x198))(plVar2,*(undefined8 *)(*plVar2 + 0x1a0));
    if (iVar1 == 1) {
      lVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_StateView__get_SeasonalPass_2adfd84
                        (param_1);
      if ((lVar3 == 0) ||
         (lVar3 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                            (lVar3,*(undefined8 *)PTR_DAT_06074780), lVar3 == 0)) goto LAB_02be0388;
      uVar4 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68
                        (*(undefined4 *)(lVar3 + 0x3c),0);
      if ((uVar4 & 1) == 0) {
        return 0;
      }
    }
    lVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_StateView__get_SeasonalPass_2adfd84
                      (param_1);
    if (lVar3 != 0) {
      uVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToShowBankRewardsPanelForCompletedState_2ab6c74
                        (lVar3,0);
      uVar5 = 1;
      if ((uVar4 & 1) != 0) {
        uVar5 = 2;
      }
      return uVar5;
    }
  }
LAB_02be0388:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

