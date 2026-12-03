/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_IsReadyToShowMaxStreakPanel
bool _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_IsReadyToShowMaxStreakPanel (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_IsReadyToShowMaxStreakPanel
   bool 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_IsReadyToShowMaxStreakPanel
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo*
   method); */

byte _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_IsReadyToShowMaxStreakPanel_2a6a898
               (long *param_1)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  
  if ((bRam000000000646e499 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b618);
    bRam000000000646e499 = 1;
  }
  iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if ((iVar2 == 2) &&
     (uVar3 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_HasReachedMaxStreak_2a6a5f8
                        (param_1), (uVar3 & 1) != 0)) {
    if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    bVar1 = 0;
    if (*(char *)(param_1[4] + 0x60) != '\0') {
      bVar1 = (**(code **)(*param_1 + 0x338))(param_1,*(undefined8 *)(*param_1 + 0x340));
      bVar1 = bVar1 ^ 1;
    }
  }
  else {
    bVar1 = 0;
  }
  return bVar1 & 1;
}

