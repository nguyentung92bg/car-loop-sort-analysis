/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassBankRewardsPanel$$get_Displayable
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__get_Displayable (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassBankRewardsPanel$$get_Displayable
   bool 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__get_Displayable
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel_o*
   __this, const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__get_Displayable_2ac2978
               (undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  
  uVar3 = _GameCore_Scripts_UI_Panel_Panel__get_Displayable_2d23aa0(param_1,0);
  if ((uVar3 & 1) != 0) {
    lVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__get_LiveEvent_2ac27f4
                      (param_1);
    if (lVar4 == 0) goto LAB_02bc29c8;
    uVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_IsReadyToShowBankRewardsPanelForCompletedState_2ab6c74
                      (lVar4,0);
    if ((uVar3 & 1) != 0) {
      return 1;
    }
  }
  plVar5 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__get_LiveEvent_2ac27f4
                             (param_1);
  if (plVar5 == (long *)0x0) {
LAB_02bc29c8:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar1 = (**(code **)(*plVar5 + 0x198))(plVar5,*(undefined8 *)(*plVar5 + 0x1a0));
  if (iVar1 == 2) {
    if ((bRam000000000646e6ec & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06074720);
      bRam000000000646e6ec = 1;
    }
    uVar2 = 0;
    if ((plVar5[4] == 0) || (uVar2 = 0, *(int *)(plVar5[4] + 0x5c) == 0)) goto LAB_02bb6c64;
    uVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_DidUserReachToMaxBankReward_2ab7ff0
                      (plVar5);
    if ((uVar3 & 1) != 0) {
      uVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_DidBonusBankRewardCollected_2ab8108
                        (plVar5);
      uVar2 = uVar2 ^ 1;
      goto LAB_02bb6c64;
    }
  }
  uVar2 = 0;
LAB_02bb6c64:
  return uVar2 & 1;
}

