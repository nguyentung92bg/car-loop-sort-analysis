/* IL2CPP: _Project.Scripts.Gameplay.States.CoveredLockedHolder.CoveredLockedHolderStateObject$$SetupIdleVisualAsync
Cysharp_Threading_Tasks_UniTaskVoid_o _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateObject__SetupIdleVisualAsync (_Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.CoveredLockedHolder.CoveredLockedHolderStateObject$$SetupIdleVisualAsync
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateObject__SetupIdleVisualAsync
   (_Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateObject_o* __this,
   const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateObject__SetupIdleVisualAsync_28e52e0
          (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06071f30;
  if ((bRam000000000646d6d0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071f30);
    bRam000000000646d6d0 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_50 = param_1;
  thunk_FUN_028d9024(&uStack_50,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_CoveredLockedHolderStateObject__SetupIdleVisualAsync_d__8__30e5bac
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
  return 0;
}

