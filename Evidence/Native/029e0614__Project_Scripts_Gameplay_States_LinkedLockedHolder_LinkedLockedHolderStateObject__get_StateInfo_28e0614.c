/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolderStateObject$$get_StateInfo
_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateInfo_o* _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__get_StateInfo (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolderStateObject$$get_StateInfo
   _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateInfo_o*
   _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__get_StateInfo
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject_o* __this,
   const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__get_StateInfo_28e0614
               (long param_1)

{
  byte bVar1;
  long lVar2;
  
  if ((bRam000000000646d693 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071de0);
    bRam000000000646d693 = 1;
  }
  if (*(long **)(param_1 + 0x28) != (long *)0x0) {
    lVar2 = **(long **)(param_1 + 0x28);
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071de0 + 0x130);
    if ((*(byte *)(lVar2 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(lVar2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06071de0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc();
    }
  }
  return;
}

