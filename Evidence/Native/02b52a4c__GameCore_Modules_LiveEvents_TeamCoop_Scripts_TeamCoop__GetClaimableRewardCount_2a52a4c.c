/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$GetClaimableRewardCount
int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetClaimableRewardCount (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, System_Nullable_int__o score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$GetClaimableRewardCount
   int32_t _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetClaimableRewardCount
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, System_Nullable_int__o score,
   const MethodInfo* method); */

int _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetClaimableRewardCount_2a52a4c
              (undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  
  iVar1 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetClaimableStageRewardCount_2a54e3c
                    ();
  uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsRunFinished_2a54cbc(param_1)
  ;
  if (((uVar3 & 1) != 0) &&
     (uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsEligibleToContribute_2a52798
                        (param_1), (uVar3 & 1) != 0)) {
    uVar2 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_RankingRewardCanBeClaimed_2a54b08
                      (param_1);
    iVar1 = iVar1 + (uVar2 & 1);
  }
  return iVar1;
}

