/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRushProduct$$.ctor
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRushProduct___ctor (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRushProduct_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRushProduct$$.ctor
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRushProduct___ctor
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRushProduct_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRushProduct___ctor_2b16100(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  
  puVar3 = PTR_DAT_0607e0a8;
  if ((bRam000000000646ea0f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074ea0);
    FUN_028c25b8(PTR_DAT_06074eb0);
    FUN_028c25b8(PTR_DAT_06074ed0);
    FUN_028c25b8(PTR_DAT_0607e0b0);
    FUN_028c25b8(PTR_DAT_0607e0a8);
    bRam000000000646ea0f = 1;
  }
  lVar4 = *(long *)puVar3;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar3;
  }
  puVar2 = PTR_DAT_06074ed0;
  puVar1 = PTR_DAT_06074eb0;
  lVar6 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
  if (lVar6 == 0) {
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar3;
    }
    uVar7 = **(undefined8 **)(lVar4 + 0xb8);
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06074ea0);
    System_Func_object____ctor_4a54dec(lVar6,uVar7,*(undefined8 *)PTR_DAT_0607e0b0,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
    *plVar5 = lVar6;
    thunk_FUN_028d9024(plVar5,lVar6);
  }
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Lazy_object____ctor_34b5560(uVar7,lVar6,*(undefined8 *)puVar1);
  if (param_1 != 0) {
    *(undefined8 *)(param_1 + 0x20) = uVar7;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),uVar7);
    auVar8._8_8_ = 0;
    auVar8._0_8_ = param_1;
    return auVar8;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

