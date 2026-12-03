/* IL2CPP: _Project.Scripts.Gameplay.States.LockedHolder.LockedHolderStateInfo$$IsSameState
bool _Project_Scripts_Gameplay_States_LockedHolder_LockedHolderStateInfo__IsSameState (_Project_Scripts_Gameplay_States_LockedHolder_LockedHolderStateInfo_o* __this, Il2CppObject* other, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.LockedHolder.LockedHolderStateInfo$$IsSameState
   bool _Project_Scripts_Gameplay_States_LockedHolder_LockedHolderStateInfo__IsSameState
   (_Project_Scripts_Gameplay_States_LockedHolder_LockedHolderStateInfo_o* __this, Il2CppObject*
   other, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_States_LockedHolder_LockedHolderStateInfo__IsSameState_28dba8c
               (long param_1,long *param_2)

{
  byte bVar1;
  
  if ((bRam000000000646d65b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071bd8);
    bRam000000000646d65b = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071bd8 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071bd8))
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

