/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedUnlockerHolder.LinkedUnlockerHolderStateObject$$SetVisualReferences
void _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateObject__SetVisualReferences (_Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.LinkedUnlockerHolder.LinkedUnlockerHolderStateObject$$SetVisualReferences
   void 
   _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateObject__SetVisualReferences
   (_Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateObject_o* __this,
   const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolderStateObject__SetVisualReferences_28ddeb4
               (long param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  if ((bRam000000000646d675 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071ce0);
    bRam000000000646d675 = 1;
  }
  plVar3 = *(long **)(param_1 + 0x50);
  if (plVar3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071ce0 + 0x130);
    if ((*(byte *)(*plVar3 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*plVar3 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06071ce0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar3);
    }
    *(long *)(param_1 + 0x40) = plVar3[0xe];
    thunk_FUN_028d9024();
    *(long *)(param_1 + 0x48) = plVar3[0x22];
    thunk_FUN_028d9024((long *)(param_1 + 0x48));
    if (plVar3[0x21] != 0) {
      UnityEngine_Renderer__set_enabled_5842d98(plVar3[0x21],0,0);
      if ((plVar3[0x20] != 0) &&
         (lVar2 = UnityEngine_Component__get_gameObject_58657f8(plVar3[0x20],0), lVar2 != 0)) {
        if (pcRam00000000064806b0 == (code *)0x0) {
          pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
        }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064806b0)(lVar2,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

