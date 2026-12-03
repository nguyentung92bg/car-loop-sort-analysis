/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Data$$ResetAll
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data__ResetAll (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Data$$ResetAll
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data__ResetAll
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Data_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data__ResetAll_2b168fc(long param_1)

{
  undefined *puVar1;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_0606d978;
  if ((bRam000000000646ea19 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e0d8);
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646ea19 = 1;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  uStack_28 = 0;
  System_Nullable_int____ctor_37d569c(&uStack_28,0,*(undefined8 *)puVar1);
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x54) = uStack_28;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),0);
  return;
}

