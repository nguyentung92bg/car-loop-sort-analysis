/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Debug.FetchButton$$.ctor
void _GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton___ctor (_GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Debug.FetchButton$$.ctor
   void _GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton___ctor
   (_GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton_o* __this, const MethodInfo* method);
    */

undefined1  [16]
_GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton___ctor_29cd5b4(ulong param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
  *(undefined1 *)(param_1 + 0x38) = 1;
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

