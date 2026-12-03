/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$ResetStreakIndex
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__ResetStreakIndex (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$ResetStreakIndex
   void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__ResetStreakIndex
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__ResetStreakIndex_2a6b2b0
               (long param_1)

{
  long lVar1;
  long lVar2;
  
  if ((bRam000000000646e49e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b618);
    bRam000000000646e49e = 1;
  }
  if ((bRam000000000646e492 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b618);
    bRam000000000646e492 = 1;
  }
  lVar1 = *(long *)(param_1 + 0x20);
  if ((lVar1 != 0) && (*(long *)(lVar1 + 0x50) != 0)) {
    *(undefined4 *)(*(long *)(lVar1 + 0x50) + 0x10) = 0;
    if (*(long *)(lVar1 + 0x50) != 0) {
      *(undefined4 *)(*(long *)(lVar1 + 0x50) + 0x14) = 0;
      lVar2 = *(long *)(lVar1 + 0x50);
      if (lVar2 != 0) {
        *(int *)(lVar2 + 0x18) = *(int *)(lVar2 + 0x18) + 1;
        *(undefined1 *)(lVar1 + 0x60) = 0;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

