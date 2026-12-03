/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterGameplayTutorialSettings$$get_TutorialSettings
_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings_o* _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialSettings__get_TutorialSettings (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialSettings_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterGameplayTutorialSettings$$get_TutorialSettings
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings_o*
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialSettings__get_TutorialSettings
   (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialSettings_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialSettings__get_TutorialSettings_29b0cc4
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined1 auStack_60 [64];
  
  puVar3 = PTR_DAT_06077480;
  puVar2 = PTR_DAT_06077478;
  puVar1 = PTR_DAT_06077468;
  if (*(long *)(param_1 + 0x20) != 0) {
    return *(long *)(param_1 + 0x20);
  }
  if (*(int *)(param_1 + 0x18) != 2) {
    if (*(int *)(param_1 + 0x18) == 1) {
      if ((bRam000000000646de51 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06077478);
        bRam000000000646de51 = 1;
      }
      _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions__get_Default_29aedfc
                (auStack_60);
      lVar4 = _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings__Create_29b0e3c
                        (_UNK_012b5a4c,0x42200000,0x43e10000,2,0,3,auStack_60,*(undefined8 *)puVar2)
      ;
      return lVar4;
    }
    if ((bRam000000000646de50 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06077468);
      bRam000000000646de50 = 1;
    }
    _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions__get_Default_29aedfc
              (auStack_60);
    lVar4 = _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings__Create_29b0e3c
                      (_UNK_012b5a4c,0x42200000,0x43e10000,1,0,2,auStack_60,*(undefined8 *)puVar1);
    return lVar4;
  }
  if ((bRam000000000646de52 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077480);
    bRam000000000646de52 = 1;
  }
  _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions__get_Default_29aedfc
            (auStack_60);
  lVar4 = _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings__Create_29b0e3c
                    (_UNK_012b5a4c,0x42200000,_UNK_012b5bb8,0x5b,1,1,auStack_60,
                     *(undefined8 *)puVar3);
  return lVar4;
}

