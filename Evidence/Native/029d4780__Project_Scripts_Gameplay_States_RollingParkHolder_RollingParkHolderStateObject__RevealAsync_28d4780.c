/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$RevealAsync
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__RevealAsync (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, int32_t rowsCount, bool isLastStep, System_Collections_Generic_List_GameUnit__o* revealedUnits, System_Action_GameUnit__o* revealUnit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$RevealAsync
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__RevealAsync
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this,
   int32_t rowsCount, bool isLastStep, System_Collections_Generic_List_GameUnit__o* revealedUnits,
   System_Action_GameUnit__o* revealUnit, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__RevealAsync_28d4780
               (undefined8 param_1,undefined4 param_2,undefined1 param_3,undefined8 param_4,
               undefined8 param_5)

{
  undefined *puVar1;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  puVar1 = PTR_DAT_060719c8;
  if ((bRam000000000646d61a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060719c8);
    bRam000000000646d61a = 1;
  }
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  thunk_FUN_028d9024((ulong)&uStack_b0 | 8,0);
  uStack_90 = param_1;
  thunk_FUN_028d9024(&uStack_90,param_1);
  uStack_98 = CONCAT35(uStack_98._5_3_,CONCAT14(param_3,param_2)) & 0xffffff01ffffffff;
  uStack_88 = param_4;
  thunk_FUN_028d9024(&uStack_88,param_4);
  uStack_80 = param_5;
  thunk_FUN_028d9024(&uStack_80,param_5);
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject__RevealAsync_d__43__MoveNext_28d60c4
            (&uStack_b0);
  FUN_029d9c44((ulong)&uStack_b0 | 8,0);
  return;
}

