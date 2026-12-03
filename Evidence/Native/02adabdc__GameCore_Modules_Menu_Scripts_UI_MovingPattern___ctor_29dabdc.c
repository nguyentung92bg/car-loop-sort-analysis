/* IL2CPP: _GameCore.Modules.Menu.Scripts.UI.MovingPattern$$.ctor
void _GameCore_Modules_Menu_Scripts_UI_MovingPattern___ctor (_GameCore_Modules_Menu_Scripts_UI_MovingPattern_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.UI.MovingPattern$$.ctor
   void _GameCore_Modules_Menu_Scripts_UI_MovingPattern___ctor
   (_GameCore_Modules_Menu_Scripts_UI_MovingPattern_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Modules_Menu_Scripts_UI_MovingPattern___ctor_29dabdc(ulong param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x24) = 1;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_1;
  return auVar2;
}

