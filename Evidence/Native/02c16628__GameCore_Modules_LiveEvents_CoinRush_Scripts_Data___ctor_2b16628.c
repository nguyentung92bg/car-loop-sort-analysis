/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Data$$.ctor
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data___ctor (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Data$$.ctor
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data___ctor
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Data_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data___ctor_2b16628(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_0607e0c0;
  puVar1 = PTR_DAT_06072480;
  if ((bRam000000000646ea16 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e0c0);
    FUN_028c25b8(PTR_DAT_06072480);
    bRam000000000646ea16 = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData___ctor_2bb32c8(uVar3,6,0);
  *(undefined8 *)(param_1 + 0x48) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x48),uVar3);
  uVar3 = *(undefined8 *)puVar2;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

