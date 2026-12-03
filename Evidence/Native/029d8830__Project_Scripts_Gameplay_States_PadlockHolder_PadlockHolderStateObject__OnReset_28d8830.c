/* IL2CPP: _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolderStateObject$$OnReset
void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateObject__OnReset (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolderStateObject$$OnReset
   void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateObject__OnReset
   (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateObject_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateObject__OnReset_28d8830
               (long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x50);
  if (lVar1 != 0) {
    if (pcRam00000000064805c8 == (code *)0x0) {
      pcRam00000000064805c8 = (code *)FUN_028c257c(&UNK_0129539d);
    }
                    /* WARNING: Could not recover jumptable at 0x05964d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064805c8)(lVar1,1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

