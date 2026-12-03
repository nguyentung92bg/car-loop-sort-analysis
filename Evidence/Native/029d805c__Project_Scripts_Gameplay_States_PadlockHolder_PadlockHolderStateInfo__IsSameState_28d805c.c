/* IL2CPP: _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolderStateInfo$$IsSameState
bool _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateInfo__IsSameState (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateInfo_o* __this, Il2CppObject* other, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.PadlockHolder.PadlockHolderStateInfo$$IsSameState
   bool _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateInfo__IsSameState
   (_Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateInfo_o* __this, Il2CppObject*
   other, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolderStateInfo__IsSameState_28d805c
               (long param_1,long *param_2)

{
  byte bVar1;
  
  if ((bRam000000000646d630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071b18);
    bRam000000000646d630 = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071b18 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071b18))
    {
      if (param_2 != (long *)0x0) {
        return *(int *)((long)param_2 + 0x3c) == *(int *)(param_1 + 0x30);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return false;
}

