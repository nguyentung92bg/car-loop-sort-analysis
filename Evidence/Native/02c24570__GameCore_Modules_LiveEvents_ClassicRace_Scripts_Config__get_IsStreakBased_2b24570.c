/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.Config$$get_IsStreakBased
bool _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Config__get_IsStreakBased (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.Config$$get_IsStreakBased
   bool _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Config__get_IsStreakBased
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_Config_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Config__get_IsStreakBased_2b24570
               (long param_1)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  if (*(long *)(param_1 + 0x60) != 0) {
    iVar2 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__get_StreakCount_2af2dec
                      (*(long *)(param_1 + 0x60),0);
    bVar1 = 0 < iVar2;
  }
  return bVar1;
}

