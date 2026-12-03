/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterGameplayTutorialStepSettings$$get_TunnelIntroductionDefault
_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings_o* _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings__get_TunnelIntroductionDefault (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterGameplayTutorialStepSettings$$get_TunnelIntroductionDefault
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings_o*
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings__get_TunnelIntroductionDefault
   (const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings__get_TunnelIntroductionDefault_29b102c
               (void)

{
  undefined *puVar1;
  undefined1 auStack_60 [64];
  
  puVar1 = PTR_DAT_06077480;
  if ((bRam000000000646de52 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077480);
    bRam000000000646de52 = 1;
  }
  _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions__get_Default_29aedfc
            (auStack_60);
  _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings__Create_29b0e3c
            (_UNK_012b5a4c,0x42200000,_UNK_012b5bb8,0x5b,1,1,auStack_60,*(undefined8 *)puVar1);
  return;
}

