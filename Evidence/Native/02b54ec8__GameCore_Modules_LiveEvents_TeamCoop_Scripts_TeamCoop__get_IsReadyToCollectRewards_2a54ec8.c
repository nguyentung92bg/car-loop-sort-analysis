/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsReadyToCollectRewards
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToCollectRewards (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsReadyToCollectRewards
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToCollectRewards
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToCollectRewards_2a54ec8
               (long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  
  uVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsRunFinished_2a54cbc();
  if (((uVar4 & 1) != 0) &&
     (uVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsEligibleToContribute_2a52798
                        (param_1), (uVar4 & 1) != 0)) {
    iVar2 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetClaimableStageRewardCount_2a54e3c
                      (param_1,0);
    if (0 < iVar2) {
      return true;
    }
    if ((bRam000000000646e3ce & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06074a48);
      bRam000000000646e3ce = 1;
    }
    lVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
    if (lVar3 != 0) {
      uVar4 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_HasEvent_2cc2fe8(lVar3,0);
      if ((uVar4 & 1) == 0) {
        return false;
      }
      if (*(long *)(param_1 + 0x20) != 0) {
        iVar2 = *(int *)(*(long *)(param_1 + 0x20) + 0x80);
        lVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
        if (lVar3 != 0) {
          iVar1 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_ScheduleID_2cc3070
                            (lVar3,0);
          if (iVar2 == iVar1) {
            return false;
          }
          lVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_MyRankReward_2a54ad4
                            (param_1);
          return lVar3 != 0;
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return false;
}

