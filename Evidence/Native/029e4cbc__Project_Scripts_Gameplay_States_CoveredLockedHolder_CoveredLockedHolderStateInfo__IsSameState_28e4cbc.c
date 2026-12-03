/* IL2CPP: _Project.Scripts.Gameplay.States.CoveredLockedHolder.CoveredLockedHolderStateInfo$$IsSameState
bool _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateInfo__IsSameState (_Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateInfo_o* __this, Il2CppObject* other, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.CoveredLockedHolder.CoveredLockedHolderStateInfo$$IsSameState
   bool 
   _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateInfo__IsSameState
   (_Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateInfo_o* __this,
   Il2CppObject* other, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolderStateInfo__IsSameState_28e4cbc
               (long param_1,long *param_2)

{
  byte bVar1;
  
  if ((bRam000000000646d6ca & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071f08);
    bRam000000000646d6ca = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071f08 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071f08))
    {
      if (param_2 != (long *)0x0) {
        return (int)param_2[7] == *(int *)(param_1 + 0x30);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return false;
}

