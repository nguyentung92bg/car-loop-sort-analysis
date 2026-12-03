/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftObject$$.ctor
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftObject___ctor (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftObject$$.ctor
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftObject___ctor
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftObject_o* __this, const MethodInfo* method);
    */

undefined1  [16]
_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftObject___ctor_2bc87fc(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined1 auVar4 [16];
  
  puVar3 = PTR_DAT_06081d78;
  puVar2 = PTR_DAT_06081d70;
  puVar1 = PTR_DAT_06073978;
  if ((bRam000000000646f059 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073978);
    FUN_028c25b8(PTR_DAT_06081d70);
    FUN_028c25b8(PTR_DAT_06081d78);
    bRam000000000646f059 = 1;
  }
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)puVar2;
  thunk_FUN_028d9024();
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)puVar1;
  thunk_FUN_028d9024();
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)puVar3;
  thunk_FUN_028d9024();
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

