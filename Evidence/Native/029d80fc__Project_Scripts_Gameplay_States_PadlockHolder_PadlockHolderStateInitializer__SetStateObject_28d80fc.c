/* IL2CPP: _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolderStateInitializer$$SetStateObject
void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateInitializer__SetStateObject (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder_o* padlockHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolderStateInitializer$$SetStateObject
   void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateInitializer__SetStateObject
   (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder,
   _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder_o* padlockHolder, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateInitializer__SetStateObject_28d80fc
               (long *param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(*param_1 + 0x188))();
  if (param_3 != 0) {
    *(long *)(param_3 + 0x20) = (long)plVar1;
    thunk_FUN_028d9024((long *)(param_3 + 0x20),plVar1);
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x029d8154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x218))(plVar1,param_3,param_2,*(undefined8 *)(*plVar1 + 0x220));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

