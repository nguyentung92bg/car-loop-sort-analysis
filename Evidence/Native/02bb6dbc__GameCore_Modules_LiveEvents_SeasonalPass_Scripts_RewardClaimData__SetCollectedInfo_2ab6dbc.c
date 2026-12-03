/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.RewardClaimData$$SetCollectedInfo
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_RewardClaimData__SetCollectedInfo (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_RewardClaimData_o* __this, int32_t type, bool isCollected, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.RewardClaimData$$SetCollectedInfo
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_RewardClaimData__SetCollectedInfo
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_RewardClaimData_o* __this, int32_t type, bool
   isCollected, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_RewardClaimData__SetCollectedInfo_2ab6dbc
               (long param_1,int param_2,byte param_3)

{
  if (param_2 == 2) {
    *(byte *)(param_1 + 0x11) = param_3 & 1;
  }
  else if (param_2 == 0) {
    *(byte *)(param_1 + 0x10) = param_3 & 1;
    return;
  }
  return;
}

