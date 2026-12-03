/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.TunnelIntroduction.TunnelIntroductionTutorial$$.ctor
void _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorial___ctor (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.TunnelIntroduction.TunnelIntroductionTutorial$$.ctor
   void 
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorial___ctor
   (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorial_o*
   __this, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_TunnelIntroduction_TunnelIntroductionTutorial___ctor_29b1ad4
          (ulong param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  
  puVar1 = PTR_DAT_060774d0;
  if ((bRam000000000646de5e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060774d0);
    bRam000000000646de5e = 1;
  }
  *(undefined4 *)(param_1 + 0x48) = 0x42200000;
  _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_TutorialMaskBoundsOptions__get_Default_29aedfc
            (&uStack_60);
  *(undefined8 *)(param_1 + 0x80) = uStack_2c;
  *(ulong *)(param_1 + 0x78) = CONCAT44(uStack_30,uStack_34);
  *(ulong *)(param_1 + 0x74) = CONCAT44(uStack_34,uStack_38);
  *(undefined8 *)(param_1 + 0x6c) = uStack_40;
  *(undefined8 *)(param_1 + 100) = uStack_48;
  *(undefined8 *)(param_1 + 0x5c) = uStack_50;
  *(undefined8 *)(param_1 + 0x54) = uStack_58;
  *(undefined8 *)(param_1 + 0x4c) = uStack_60;
  lVar3 = *(long *)(*(long *)(*(long *)(*(long *)puVar1 + 0x20) + 0xc0) + 0xa8);
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if ((*(byte *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 8) + 0x135) & 1) == 0) {
    FUN_028afd50();
  }
  uVar2 = thunk_FUN_0287a350();
  System_Collections_Generic_List_CommandTemplate_Int32Enum_____ctor_34c5818
            (uVar2,*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0xf0));
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),uVar2);
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

