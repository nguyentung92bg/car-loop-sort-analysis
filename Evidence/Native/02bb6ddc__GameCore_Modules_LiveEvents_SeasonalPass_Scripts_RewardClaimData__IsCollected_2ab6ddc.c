/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.RewardClaimData$$IsCollected
bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_RewardClaimData__IsCollected (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_RewardClaimData_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.RewardClaimData$$IsCollected
   bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_RewardClaimData__IsCollected
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_RewardClaimData_o* __this, int32_t type, const
   MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_RewardClaimData__IsCollected_2ab6ddc
               (long param_1,int param_2)

{
  char cVar1;
  
  if (param_2 == 2) {
    cVar1 = *(char *)(param_1 + 0x11);
  }
  else {
    if (param_2 != 0) {
      return false;
    }
    cVar1 = *(char *)(param_1 + 0x10);
  }
  return cVar1 != '\0';
}

