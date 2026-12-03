/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolderStateInfo$$IsSameState
bool _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateInfo__IsSameState (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateInfo_o* __this, Il2CppObject* other, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolderStateInfo$$IsSameState
   bool _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateInfo__IsSameState
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateInfo_o* __this,
   Il2CppObject* other, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateInfo__IsSameState_28dfa7c
               (long param_1,long *param_2)

{
  byte bVar1;
  
  if ((bRam000000000646d68a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071c88);
    bRam000000000646d68a = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071c88 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071c88))
    {
      if (param_2 != (long *)0x0) {
        return (int)param_2[2] == *(int *)(param_1 + 0x20);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return false;
}

