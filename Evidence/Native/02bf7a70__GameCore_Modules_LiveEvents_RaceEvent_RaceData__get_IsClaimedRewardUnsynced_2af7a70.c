/* IL2CPP: _GameCore.Modules.LiveEvents.RaceEvent.RaceData$$get_IsClaimedRewardUnsynced
bool _GameCore_Modules_LiveEvents_RaceEvent_RaceData__get_IsClaimedRewardUnsynced (_GameCore_Modules_LiveEvents_RaceEvent_RaceData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.RaceEvent.RaceData$$get_IsClaimedRewardUnsynced
   bool _GameCore_Modules_LiveEvents_RaceEvent_RaceData__get_IsClaimedRewardUnsynced
   (_GameCore_Modules_LiveEvents_RaceEvent_RaceData_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_RaceEvent_RaceData__get_IsClaimedRewardUnsynced_2af7a70
               (long param_1)

{
  if (*(char *)(param_1 + 0x20) != '\0') {
    return *(int *)(param_1 + 0x10) != 3;
  }
  return false;
}

