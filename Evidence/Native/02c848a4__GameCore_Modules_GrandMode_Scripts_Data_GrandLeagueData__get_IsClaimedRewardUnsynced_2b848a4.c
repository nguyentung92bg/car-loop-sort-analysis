/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Data.GrandLeagueData$$get_IsClaimedRewardUnsynced
bool _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__get_IsClaimedRewardUnsynced (_GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Data.GrandLeagueData$$get_IsClaimedRewardUnsynced
   bool _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__get_IsClaimedRewardUnsynced
   (_GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* __this, const MethodInfo* method);
    */

bool _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__get_IsClaimedRewardUnsynced_2b848a4
               (long param_1)

{
  if (*(char *)(param_1 + 0x10) != '\0') {
    return *(int *)(param_1 + 0x14) != 3;
  }
  return false;
}

