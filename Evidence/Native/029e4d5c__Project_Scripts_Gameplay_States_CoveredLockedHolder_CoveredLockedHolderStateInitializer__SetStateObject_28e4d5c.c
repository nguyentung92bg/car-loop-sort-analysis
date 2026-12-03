/* IL2CPP: _Project.Scripts.Gameplay.States.CoveredLockedHolder.CoveredLockedHolderStateInitializer$$SetStateObject
void _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateInitializer__SetStateObject (_Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolder_o* coveredLockedHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.CoveredLockedHolder.CoveredLockedHolderStateInitializer$$SetStateObject
   void 
   _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateInitializer__SetStateObject
   (_Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateInitializer_o*
   __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder,
   _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolder_o* coveredLockedHolder,
   const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateInitializer__SetStateObject_28e4d5c
               (long *param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(*param_1 + 0x188))();
  if (param_3 != 0) {
    *(long *)(param_3 + 0x20) = (long)plVar1;
    thunk_FUN_028d9024((long *)(param_3 + 0x20),plVar1);
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x029e4db4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x218))(plVar1,param_3,param_2,*(undefined8 *)(*plVar1 + 0x220));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

