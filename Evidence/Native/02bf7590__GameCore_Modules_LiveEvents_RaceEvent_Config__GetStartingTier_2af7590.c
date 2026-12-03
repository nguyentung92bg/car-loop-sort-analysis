/* IL2CPP: _GameCore.Modules.LiveEvents.RaceEvent.Config$$GetStartingTier
int32_t _GameCore_Modules_LiveEvents_RaceEvent_Config__GetStartingTier (_GameCore_Modules_LiveEvents_RaceEvent_Config_o* __this, int32_t lastPlacementTier, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.RaceEvent.Config$$GetStartingTier
   int32_t _GameCore_Modules_LiveEvents_RaceEvent_Config__GetStartingTier
   (_GameCore_Modules_LiveEvents_RaceEvent_Config_o* __this, int32_t lastPlacementTier, const
   MethodInfo* method); */

int _GameCore_Modules_LiveEvents_RaceEvent_Config__GetStartingTier_2af7590(long param_1,int param_2)

{
  int iVar1;
  
  if ((bRam000000000646e90c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d9c8);
    bRam000000000646e90c = 1;
  }
  iVar1 = 0;
  if (*(long *)(param_1 + 0x50) != 0) {
    iVar1 = *(int *)(*(long *)(param_1 + 0x50) + 0x18);
  }
  if (iVar1 <= param_2 || param_2 < 1) {
    param_2 = iVar1;
  }
  return param_2;
}

