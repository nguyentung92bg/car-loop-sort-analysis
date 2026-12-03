/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolderStateObject$$OnReset
void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject__OnReset (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolderStateObject$$OnReset
   void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject__OnReset
   (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject__OnReset_28eeb44
               (long param_1)

{
  long lVar1;
  
  _Project_Scripts_Gameplay_States_BaseStateObject__OnReset_28caff8(param_1,0);
  if (*(long *)(param_1 + 0x58) != 0) {
    UnityEngine_Behaviour__set_enabled_5864cc8(*(long *)(param_1 + 0x58),1,0);
    lVar1 = *(long *)(param_1 + 0x40);
    if (lVar1 != 0) {
      if (pcRam000000000647f858 == (code *)0x0) {
        pcRam000000000647f858 = (code *)FUN_028c257c(&UNK_012988e5);
      }
                    /* WARNING: Could not recover jumptable at 0x05942dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam000000000647f858)(lVar1,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

