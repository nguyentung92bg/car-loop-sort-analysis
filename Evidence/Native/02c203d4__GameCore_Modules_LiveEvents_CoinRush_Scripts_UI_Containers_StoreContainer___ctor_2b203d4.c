/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Containers.StoreContainer$$.ctor
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer___ctor (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Containers.StoreContainer$$.ctor
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer___ctor
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer___ctor_2b203d4
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  
  puVar2 = PTR_DAT_0607e368;
  if ((bRam000000000646ea68 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e370);
    FUN_028c25b8(PTR_DAT_06074ea0);
    FUN_028c25b8(PTR_DAT_0607e378);
    FUN_028c25b8(PTR_DAT_06074ed0);
    FUN_028c25b8(PTR_DAT_0607e380);
    FUN_028c25b8(PTR_DAT_0607e368);
    bRam000000000646ea68 = 1;
  }
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  puVar3 = PTR_DAT_0607e378;
  puVar1 = PTR_DAT_06074ed0;
  lVar6 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
  if (lVar6 == 0) {
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
                    /* try { // try from 02c2048c to 02d204b3 has its CatchHandler @ 02c20c44 */
    uVar7 = **(undefined8 **)(lVar4 + 0xb8);
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06074ea0);
    System_Func_object____ctor_4a54dec(lVar6,uVar7,*(undefined8 *)PTR_DAT_0607e380,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
    *plVar5 = lVar6;
    thunk_FUN_028d9024(plVar5,lVar6);
  }
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Lazy_object____ctor_34b560c(uVar7,lVar6,0,*(undefined8 *)puVar3);
  puVar2 = PTR_DAT_0607e370;
                    /* try { // try from 02c204f0 to 02d20517 has its CatchHandler @ 02c20c40 */
  if (param_1 != 0) {
    *(undefined8 *)(param_1 + 0xb0) = uVar7;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0xb0),uVar7);
    puVar1 = PTR_DAT_0606d8f8;
    uVar7 = *(undefined8 *)puVar2;
    if ((bRam0000000006480630 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d8f8,0);
      bRam0000000006480630 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auVar8._8_8_ = 0;
    auVar8._0_8_ = param_1;
    return auVar8;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

