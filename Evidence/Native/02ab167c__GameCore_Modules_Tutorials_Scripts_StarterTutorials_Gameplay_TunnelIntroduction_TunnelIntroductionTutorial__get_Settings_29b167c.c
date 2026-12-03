/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.TunnelIntroduction.TunnelIntroductionTutorial$$get_Settings
_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings_o* _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorial__get_Settings (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.TunnelIntroduction.TunnelIntroductionTutorial$$get_Settings
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings_o*
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorial__get_Settings
   (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorial_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorial__get_Settings_29b167c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  long lStack_28;
  
  puVar1 = PTR_DAT_06076c98;
  if ((bRam000000000646de5b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060774a8);
    FUN_028c25b8(PTR_DAT_06076c98);
    FUN_028c25b8(PTR_DAT_06077480);
    bRam000000000646de5b = 1;
  }
  puVar2 = PTR_DAT_060774a8;
  lStack_28 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Modules_Tutorials_Scripts_TutorialsHelper__TryGetTutorialManager_object__32464d0
                    (&lStack_28,*(undefined8 *)puVar2);
  if ((uVar3 & 1) == 0) {
LAB_02ab1720:
    uStack_3c = *(undefined8 *)(param_1 + 0x80);
    uStack_50 = *(undefined8 *)(param_1 + 0x6c);
    uStack_58 = *(undefined8 *)(param_1 + 100);
    uStack_60 = *(undefined8 *)(param_1 + 0x5c);
    uStack_68 = *(undefined8 *)(param_1 + 0x54);
    uStack_70 = *(undefined8 *)(param_1 + 0x4c);
    uStack_40 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x78) >> 0x20);
    uStack_48 = (undefined4)*(undefined8 *)(param_1 + 0x74);
    uStack_44 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x74) >> 0x20);
    _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings__Create_29b0e3c
              (_UNK_012b5a4c,*(undefined4 *)(param_1 + 0x48),_UNK_012b5bb8,0x5b,1,1,&uStack_70,
               *(undefined8 *)PTR_DAT_06077480);
    return;
  }
  if (lStack_28 != 0) {
    lVar4 = _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__GetSettings_29b116c
                      (lStack_28,2);
    if (lVar4 == 0) goto LAB_02ab1720;
    if (lStack_28 != 0) {
      _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__GetSettings_29b116c
                (lStack_28,2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

