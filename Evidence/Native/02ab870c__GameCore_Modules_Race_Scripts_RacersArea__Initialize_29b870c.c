/* IL2CPP: _GameCore.Modules.Race.Scripts.RacersArea$$Initialize
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Race_Scripts_RacersArea__Initialize (_GameCore_Modules_Race_Scripts_RacersArea_o* __this, System_Action_o* refreshRanking, System_Action_o* onComplete, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Race.Scripts.RacersArea$$Initialize
   Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Race_Scripts_RacersArea__Initialize
   (_GameCore_Modules_Race_Scripts_RacersArea_o* __this, System_Action_o* refreshRanking,
   System_Action_o* onComplete, System_Threading_CancellationToken_o cancellationToken, const
   MethodInfo* method); */

void _GameCore_Modules_Race_Scripts_RacersArea__Initialize_29b870c
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  puVar1 = PTR_DAT_060776a8;
  if ((bRam000000000646de98 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060776a8);
    bRam000000000646de98 = 1;
  }
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
  uStack_88 = param_1;
  thunk_FUN_028d9024(&uStack_88,param_1);
  uStack_80 = param_2;
  thunk_FUN_028d9024(&uStack_80,param_2);
  uStack_78 = param_3;
  thunk_FUN_028d9024(&uStack_78,param_3);
  uStack_70 = param_4;
  thunk_FUN_028d9024(&uStack_70,0);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Race_Scripts_RacersArea__Initialize_d__10__MoveNext_29b8a70(&uStack_a0);
  FUN_029d9c44((ulong)&uStack_a0 | 8,0);
  return;
}

