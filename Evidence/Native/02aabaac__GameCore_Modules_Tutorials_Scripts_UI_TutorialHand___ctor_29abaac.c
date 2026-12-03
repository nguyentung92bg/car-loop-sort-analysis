/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialHand$$.ctor
void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand___ctor (_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialHand$$.ctor
   void _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand___ctor
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialHand_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Modules_Tutorials_Scripts_UI_TutorialHand___ctor_29abaac(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined1 auVar5 [16];
  
  puVar3 = PTR_DAT_06077318;
  puVar2 = PTR_DAT_06077310;
  puVar1 = PTR_DAT_06077308;
  if ((bRam000000000646de2f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077318);
    FUN_028c25b8(PTR_DAT_06077308);
    FUN_028c25b8(PTR_DAT_06077310);
    bRam000000000646de2f = 1;
  }
  uVar4 = UnityEngine_Animator__StringToHash_5825d24(*(undefined8 *)puVar1,0);
  *(undefined4 *)(param_1 + 0x54) = uVar4;
  uVar4 = UnityEngine_Animator__StringToHash_5825d24(*(undefined8 *)puVar2,0);
  *(undefined4 *)(param_1 + 0x58) = uVar4;
  uVar4 = UnityEngine_Animator__StringToHash_5825d24(*(undefined8 *)puVar3,0);
  *(undefined4 *)(param_1 + 0x5c) = uVar4;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_1;
  return auVar5;
}

