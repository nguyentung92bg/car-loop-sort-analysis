/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$get_IsTutorialActive
bool _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_IsTutorialActive (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$get_IsTutorialActive
   bool _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_IsTutorialActive
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, const MethodInfo* method);
    */

bool _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_IsTutorialActive_2a79d28(void)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  ulong uVar4;
  long lStack_18;
  
  puVar1 = PTR_DAT_06076c98;
                    /* try { // try from 02b79d34 to 02c79dff has its CatchHandler @ 02b79728 */
  if ((bRam000000000646e50b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ba38);
    FUN_028c25b8(PTR_DAT_0607ba40);
    FUN_028c25b8(PTR_DAT_06076c98);
    bRam000000000646e50b = 1;
  }
  puVar2 = PTR_DAT_0607ba40;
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

