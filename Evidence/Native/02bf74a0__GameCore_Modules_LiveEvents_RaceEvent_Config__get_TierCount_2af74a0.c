/* IL2CPP: _GameCore.Modules.LiveEvents.RaceEvent.Config$$get_TierCount
int32_t _GameCore_Modules_LiveEvents_RaceEvent_Config__get_TierCount (_GameCore_Modules_LiveEvents_RaceEvent_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.RaceEvent.Config$$get_TierCount
   int32_t _GameCore_Modules_LiveEvents_RaceEvent_Config__get_TierCount
   (_GameCore_Modules_LiveEvents_RaceEvent_Config_o* __this, const MethodInfo* method); */

undefined4 _GameCore_Modules_LiveEvents_RaceEvent_Config__get_TierCount_2af74a0(long param_1)

{
  undefined4 uVar1;
  
  if ((bRam000000000646e90c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d9c8);
    bRam000000000646e90c = 1;
  }
  if (*(long *)(param_1 + 0x50) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x50) + 0x18);
  }
  return uVar1;
}

