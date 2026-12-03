/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterTutorialsManager$$GetSettings
_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings_o* _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__GetSettings (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager_o* __this, int32_t tutorialType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterTutorialsManager$$GetSettings
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings_o*
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__GetSettings
   (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager_o* __this,
   int32_t tutorialType, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__GetSettings_29b116c
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auStack_60 [48];
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646de54 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646de54 = 1;
  }
  lVar4 = _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__GetSettingsAsset_29b121c
                    (param_1,param_2);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar5 = UnityEngine_Object__op_Inequality_58688bc(lVar4,0,0);
  puVar3 = PTR_DAT_06077480;
  puVar2 = PTR_DAT_06077478;
  puVar1 = PTR_DAT_06077468;
  if ((uVar5 & 1) != 0) {
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c(0);
    }
    if (*(long *)(lVar4 + 0x20) == 0) {
      if (*(int *)(lVar4 + 0x18) == 2) {
        if ((bRam000000000646de52 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06077480);
          bRam000000000646de52 = 1;
        }
        _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions__get_Default_29aedfc
                  (auStack_60);
        _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings__Create_29b0e3c
                  (_UNK_012b5a4c,0x42200000,_UNK_012b5bb8,0x5b,1,1,auStack_60,*(undefined8 *)puVar3)
        ;
        return;
      }
      if (*(int *)(lVar4 + 0x18) == 1) {
        if ((bRam000000000646de51 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06077478);
          bRam000000000646de51 = 1;
        }
        _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions__get_Default_29aedfc
                  (auStack_60);
        _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings__Create_29b0e3c
                  (_UNK_012b5a4c,0x42200000,0x43e10000,2,0,3,auStack_60,*(undefined8 *)puVar2);
        return;
      }
      if ((bRam000000000646de50 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06077468);
        bRam000000000646de50 = 1;
      }
      _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions__get_Default_29aedfc
                (auStack_60);
      _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings__Create_29b0e3c
                (_UNK_012b5a4c,0x42200000,0x43e10000,1,0,2,auStack_60,*(undefined8 *)puVar1);
      return;
    }
  }
  return;
}

