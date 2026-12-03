/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$PlayCollectAnimation
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__PlayCollectAnimation (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Button$$PlayCollectAnimation
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__PlayCollectAnimation
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__PlayCollectAnimation_2afdfbc
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_0607db98;
  if ((bRam000000000646e93b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607db98);
    bRam000000000646e93b = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  thunk_FUN_028d9024((ulong)&uStack_b0 | 8,0);
  uStack_98 = param_1;
  thunk_FUN_028d9024(&uStack_98,param_1);
  uStack_90 = param_2;
  thunk_FUN_028d9024(&uStack_90,0);
  lVar3 = *(long *)puVar1;
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Button__PlayCollectAnimation_d__44__MoveNext_2b0205c
            (&uStack_b0,*(undefined8 *)(lVar2 + 0x10));
  FUN_029d9c44((ulong)&uStack_b0 | 8,0);
  return;
}

