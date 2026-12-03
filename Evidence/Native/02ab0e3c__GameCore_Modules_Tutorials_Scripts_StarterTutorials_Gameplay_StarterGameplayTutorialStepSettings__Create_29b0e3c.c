/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterGameplayTutorialStepSettings$$Create
_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings_o* _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings__Create (int32_t targetLevelIndex, int32_t holderTargetType, int32_t targetHolderCount, _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions_o maskBoundsOptions, float maskFadeValue, float messagePanelOffsetFromMask, float fallbackMessagePanelDistance, System_String_o* messageKey, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterGameplayTutorialStepSettings$$Create
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings_o*
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings__Create
   (int32_t targetLevelIndex, int32_t holderTargetType, int32_t targetHolderCount,
   _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions_o
   maskBoundsOptions, float maskFadeValue, float messagePanelOffsetFromMask, float
   fallbackMessagePanelDistance, System_String_o* messageKey, const MethodInfo* method); */

long _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings__Create_29b0e3c
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  
  puVar2 = PTR_DAT_06077470;
  if ((bRam000000000646de4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077470);
    bRam000000000646de4f = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  *(undefined4 *)(lVar3 + 0x18) = 1;
  _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions__get_Default_29aedfc
            (&uStack_a0);
  uVar1 = _UNK_0127e158;
  *(undefined8 *)(lVar3 + 0x50) = uStack_6c;
  *(ulong *)(lVar3 + 0x48) = CONCAT44(uStack_70,uStack_74);
  *(ulong *)(lVar3 + 0x44) = CONCAT44(uStack_74,uStack_78);
  *(undefined8 *)(lVar3 + 0x3c) = uStack_80;
  *(undefined8 *)(lVar3 + 0x34) = uStack_88;
  *(undefined8 *)(lVar3 + 0x2c) = uStack_90;
  *(undefined8 *)(lVar3 + 0x24) = uStack_98;
  *(undefined8 *)(lVar3 + 0x1c) = uStack_a0;
  *(undefined8 *)(lVar3 + 0x58) = uVar1;
  *(undefined4 *)(lVar3 + 0x60) = 0x43e10000;
  System_Object___ctor_4ef61b4(lVar3,0);
  *(undefined4 *)(lVar3 + 0x10) = param_4;
  *(undefined4 *)(lVar3 + 0x14) = param_5;
  *(undefined4 *)(lVar3 + 0x18) = param_6;
  func_0x05c86ca0(lVar3 + 0x1c,param_7,0x3c);
  *(undefined4 *)(lVar3 + 0x58) = param_1;
  *(undefined4 *)(lVar3 + 0x5c) = param_2;
  *(undefined4 *)(lVar3 + 0x60) = param_3;
  *(undefined8 *)(lVar3 + 0x68) = param_8;
  thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x68),param_8);
  return lVar3;
}

