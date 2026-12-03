/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_IsInteractable
bool _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_IsInteractable (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_IsInteractable
   bool _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_IsInteractable
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo*
   method); */

byte _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_IsInteractable_2a6a834
               (long *param_1)

{
  undefined *puVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  
  puVar1 = PTR_DAT_0607b638;
  if ((bRam000000000646e498 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b638);
    bRam000000000646e498 = 1;
  }
  uVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_IsInteractable_45c34f4
                    (param_1,*(undefined8 *)puVar1);
  if ((uVar4 & 1) != 0) {
    return 1;
  }
  if ((bRam000000000646e499 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b618);
    bRam000000000646e499 = 1;
  }
  iVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if ((iVar3 == 2) &&
     (uVar4 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_HasReachedMaxStreak_2a6a5f8
                        (param_1), (uVar4 & 1) != 0)) {
    if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    bVar2 = 0;
    if (*(char *)(param_1[4] + 0x60) != '\0') {
      bVar2 = (**(code **)(*param_1 + 0x338))(param_1,*(undefined8 *)(*param_1 + 0x340));
      bVar2 = bVar2 ^ 1;
    }
  }
  else {
    bVar2 = 0;
  }
  return bVar2 & 1;
}

