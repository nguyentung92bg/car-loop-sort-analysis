/* IL2CPP: _GameCore.Scripts.UI.WarningMessageText$$.ctor
void _GameCore_Scripts_UI_WarningMessageText___ctor (_GameCore_Scripts_UI_WarningMessageText_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.UI.WarningMessageText$$.ctor
   void _GameCore_Scripts_UI_WarningMessageText___ctor (_GameCore_Scripts_UI_WarningMessageText_o*
   __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_UI_WarningMessageText___ctor_2d1d0d8(ulong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined1 auVar4 [16];
  
  uVar2 = _UNK_012b5298;
  uVar1 = _UNK_012b5290;
  *(undefined4 *)(param_1 + 0x48) = 0x3e800000;
  *(undefined8 *)(param_1 + 0x40) = uVar2;
  *(undefined8 *)(param_1 + 0x38) = uVar1;
  puVar3 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

