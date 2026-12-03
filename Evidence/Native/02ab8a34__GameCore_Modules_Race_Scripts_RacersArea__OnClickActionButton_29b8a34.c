/* IL2CPP: _GameCore.Modules.Race.Scripts.RacersArea$$OnClickActionButton
void _GameCore_Modules_Race_Scripts_RacersArea__OnClickActionButton (_GameCore_Modules_Race_Scripts_RacersArea_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Race.Scripts.RacersArea$$OnClickActionButton
   void _GameCore_Modules_Race_Scripts_RacersArea__OnClickActionButton
   (_GameCore_Modules_Race_Scripts_RacersArea_o* __this, System_Threading_CancellationToken_o
   cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_Race_Scripts_RacersArea__OnClickActionButton_29b8a34
               (long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  puVar3 = PTR_DAT_060776a8;
  uVar1 = *(undefined8 *)(param_1 + 0x48);
  uVar2 = *(undefined8 *)(param_1 + 0x50);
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
  lStack_88 = 0;
  uStack_90 = 0;
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
  lStack_88 = param_1;
  thunk_FUN_028d9024(&lStack_88,param_1);
  uStack_80 = uVar1;
  thunk_FUN_028d9024(&uStack_80,uVar1);
  uStack_78 = uVar2;
  thunk_FUN_028d9024(&uStack_78,uVar2);
  uStack_70 = param_2;
  thunk_FUN_028d9024(&uStack_70,0);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar3 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Race_Scripts_RacersArea__Initialize_d__10__MoveNext_29b8a70(&uStack_a0);
  FUN_029d9c44((ulong)&uStack_a0 | 8,0);
  return;
}

