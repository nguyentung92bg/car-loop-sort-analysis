/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.Config$$get_MaxRank
int32_t _GameCore_Modules_LiveEvents_StreakPath_Scripts_Config__get_MaxRank (_GameCore_Modules_LiveEvents_StreakPath_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.Config$$get_MaxRank
   int32_t _GameCore_Modules_LiveEvents_StreakPath_Scripts_Config__get_MaxRank
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_Config_o* __this, const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_StreakPath_Scripts_Config__get_MaxRank_2a78e50(long param_1)

{
  uint uVar1;
  
  if ((bRam000000000646e4fe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b9f0);
    bRam000000000646e4fe = 1;
  }
  if (*(int *)(param_1 + 0x44) < 1) {
    if (*(long *)(param_1 + 0x58) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(int *)(*(long *)(param_1 + 0x58) + 0x18) - 1;
      uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

