/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.SortSameColors.SortSameColorsTutorial$$StartTutorial
void _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_SortSameColors_SortSameColorsTutorial__StartTutorial (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_SortSameColors_SortSameColorsTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.SortSameColors.SortSameColorsTutorial$$StartTutorial
   void 
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_SortSameColors_SortSameColorsTutorial__StartTutorial
   (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_SortSameColors_SortSameColorsTutorial_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_SortSameColors_SortSameColorsTutorial__StartTutorial_29b316c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lStack_28;
  
  puVar3 = PTR_DAT_06077520;
  puVar1 = PTR_DAT_06076c98;
  if ((bRam000000000646de68 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077520);
    FUN_028c25b8(PTR_DAT_060774a8);
    FUN_028c25b8(PTR_DAT_06076c98);
    bRam000000000646de68 = 1;
  }
  puVar2 = PTR_DAT_060774a8;
  lStack_28 = 0;
  _GameCore_Modules_Tutorials_Scripts_StarterTutorials_StarterTutorial_object__Int32Enum___StartTutorial_39c4d3c
            (param_1,*(undefined8 *)puVar3);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__TryGetTutorialManager_object__32464d0
                    (&lStack_28,*(undefined8 *)puVar2);
  if ((uVar4 & 1) != 0) {
    if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar4 = _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__GetInputLayer_29b12f8
                      (lStack_28,1);
    _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__SetExternalInputLayer_29b1514
              (uVar4,uVar4 & 0xffffffff);
  }
  return;
}

