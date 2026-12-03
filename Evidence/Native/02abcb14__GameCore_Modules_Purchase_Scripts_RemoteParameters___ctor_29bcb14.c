/* IL2CPP: _GameCore.Modules.Purchase.Scripts.RemoteParameters$$.ctor
void _GameCore_Modules_Purchase_Scripts_RemoteParameters___ctor (_GameCore_Modules_Purchase_Scripts_RemoteParameters_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.RemoteParameters$$.ctor
   void _GameCore_Modules_Purchase_Scripts_RemoteParameters___ctor
   (_GameCore_Modules_Purchase_Scripts_RemoteParameters_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Modules_Purchase_Scripts_RemoteParameters___ctor_29bcb14(ulong param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
  puVar1 = PTR_DAT_060778a0;
  if ((bRam000000000646deb4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778a0);
    bRam000000000646deb4 = 1;
  }
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)puVar1;
  thunk_FUN_028d9024();
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_1;
  return auVar2;
}

