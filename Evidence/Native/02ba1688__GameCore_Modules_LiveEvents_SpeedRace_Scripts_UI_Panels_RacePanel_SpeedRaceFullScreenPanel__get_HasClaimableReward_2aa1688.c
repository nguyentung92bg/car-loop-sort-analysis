/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceFullScreenPanel$$get_HasClaimableReward
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_HasClaimableReward (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceFullScreenPanel$$get_HasClaimableReward
   bool 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_HasClaimableReward
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel_o*
   __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_HasClaimableReward_2aa1688
               (long param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  
  if ((bRam000000000646e647 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e647 = 1;
  }
  if ((*(long *)(param_1 + 0xa0) == 0) && (*(long *)(param_1 + 0x98) == 0)) {
    lVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_LiveEvent_2aa1554
                      (param_1);
    if (lVar3 == 0) {
LAB_02ba173c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644();
    bVar1 = false;
    if (lVar3 != 0) {
      if (*(int *)(lVar3 + 0x20) == 3) {
        if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
        if ((uVar4 & 1) != 0) {
          lVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_LiveEvent_2aa1554
                            (param_1);
          if (lVar3 != 0) {
            iVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetClaimableRewardCount_2a98c04
                              ();
            return 0 < iVar2;
          }
          goto LAB_02ba173c;
        }
      }
      bVar1 = false;
    }
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}

