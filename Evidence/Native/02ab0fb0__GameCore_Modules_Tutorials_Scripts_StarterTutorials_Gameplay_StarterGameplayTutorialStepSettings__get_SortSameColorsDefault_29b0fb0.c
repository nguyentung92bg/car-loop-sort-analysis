/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterGameplayTutorialStepSettings$$get_SortSameColorsDefault
_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings_o* _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings__get_SortSameColorsDefault (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterGameplayTutorialStepSettings$$get_SortSameColorsDefault
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings_o*
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings__get_SortSameColorsDefault
   (const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings__get_SortSameColorsDefault_29b0fb0
               (void)

{
  undefined *puVar1;
  undefined1 auStack_60 [64];
  
  puVar1 = PTR_DAT_06077478;
  if ((bRam000000000646de51 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077478);
    bRam000000000646de51 = 1;
  }
  _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions__get_Default_29aedfc
            (auStack_60);
  _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings__Create_29b0e3c
            (_UNK_012b5a4c,0x42200000,0x43e10000,2,0,3,auStack_60,*(undefined8 *)puVar1);
  return;
}

