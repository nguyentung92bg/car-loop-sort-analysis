/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLoggingLevelFilter$$IsGameplayTutorialLevel
bool _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLoggingLevelFilter__IsGameplayTutorialLevel (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLoggingLevelFilter$$IsGameplayTutorialLevel
   bool 
   _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLoggingLevelFilter__IsGameplayTutorialLevel
   (const MethodInfo* method); */

uint _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLoggingLevelFilter__IsGameplayTutorialLevel_2b600f4
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uStack_28;
  long *plStack_18;
  
  puVar1 = PTR_DAT_06076c98;
  if ((bRam000000000646ec79 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060774a8);
    FUN_028c25b8(PTR_DAT_06076c98);
    bRam000000000646ec79 = 1;
  }
  puVar2 = PTR_DAT_060774a8;
  plStack_18 = (long *)0x0;
  uStack_28 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__TryGetTutorialManager_object__32464d0
                    (&plStack_18,*(undefined8 *)puVar2);
  if ((uVar4 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    if (plStack_18 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = (**(code **)(*plStack_18 + 0x1b8))
                      (plStack_18,&uStack_28,*(undefined8 *)(*plStack_18 + 0x1c0));
  }
  return uVar3 & 1;
}

