/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolderStateInfo$$IsSameState
bool _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateInfo__IsSameState (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateInfo_o* __this, Il2CppObject* other, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolderStateInfo$$IsSameState
   bool _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateInfo__IsSameState
   (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateInfo_o* __this,
   Il2CppObject* other, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateInfo__IsSameState_28ee230
               (long param_1,long *param_2)

{
  byte bVar1;
  
  if ((bRam000000000646d72c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072130);
    bRam000000000646d72c = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072130 + 0x130);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ee1dc with catch @ 029ee28c
                        */
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072130))
    {
      if (param_2 != (long *)0x0) {
        return (int)param_2[8] == *(int *)(param_1 + 0x30);
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return false;
}

