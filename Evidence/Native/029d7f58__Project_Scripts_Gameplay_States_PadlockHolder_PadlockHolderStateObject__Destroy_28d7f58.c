/* IL2CPP: _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolderStateObject$$Destroy
Cysharp_Threading_Tasks_UniTaskVoid_o _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateObject__Destroy (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateObject_o* __this, float duration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolderStateObject$$Destroy
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateObject__Destroy
   (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateObject_o* __this, float
   duration, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateObject__Destroy_28d7f58
          (undefined4 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06071b08;
  if ((bRam000000000646d637 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071b08);
    bRam000000000646d637 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_50 = param_2;
  thunk_FUN_028d9024(&uStack_50,param_2);
  uStack_48 = CONCAT44(uStack_48._4_4_,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_PadlockHolderStateObject__Destroy_d__16__30e6514
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
  return 0;
}

