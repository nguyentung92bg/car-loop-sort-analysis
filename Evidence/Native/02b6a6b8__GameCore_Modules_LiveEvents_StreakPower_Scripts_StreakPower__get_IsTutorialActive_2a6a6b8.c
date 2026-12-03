/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_IsTutorialActive
bool _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_IsTutorialActive (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.StreakPower$$get_IsTutorialActive
   bool _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_IsTutorialActive
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_IsTutorialActive_2a6a6b8
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  ulong uVar4;
  long lStack_18;
  
  puVar1 = PTR_DAT_06076c98;
  if ((bRam000000000646e496 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b620);
    FUN_028c25b8(PTR_DAT_0607b628);
    FUN_028c25b8(PTR_DAT_06076c98);
    bRam000000000646e496 = 1;
  }
  puVar2 = PTR_DAT_0607b628;
  lStack_18 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__TryGetTutorial_object__32462bc
                    (&lStack_18,*(undefined8 *)puVar2);
  if ((uVar4 & 1) == 0) {
    bVar3 = false;
  }
  else {
    if (lStack_18 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    bVar3 = *(char *)(lStack_18 + 0x38) != '\0';
  }
  return bVar3;
}

