/* IL2CPP: _GameCore.Scripts.UI.CircleTransition$$.ctor
void _GameCore_Scripts_UI_CircleTransition___ctor (_GameCore_Scripts_UI_CircleTransition_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.UI.CircleTransition$$.ctor
   void _GameCore_Scripts_UI_CircleTransition___ctor (_GameCore_Scripts_UI_CircleTransition_o*
   __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_UI_CircleTransition___ctor_2d1935c(ulong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined1 auVar5 [16];
  
  uVar3 = _UNK_012b4c00;
  uVar2 = _UNK_0127e870;
  uVar1 = _UNK_0127e0c8;
  *(undefined8 *)(param_1 + 0x28) = _UNK_012b4c08;
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  puVar4 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_1;
  return auVar5;
}

