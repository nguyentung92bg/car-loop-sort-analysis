/* IL2CPP: _Project.Scripts.Gameplay.States.CustomColoredHolder.CustomColoredHolderStateObject$$SetVisualReferences
void _Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject__SetVisualReferences (_Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.CustomColoredHolder.CustomColoredHolderStateObject$$SetVisualReferences
   void 
   _Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject__SetVisualReferences
   (_Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject_o* __this,
   const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateObject__SetVisualReferences_28e3e90
               (long param_1)

{
  ulong *puVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  long *plVar6;
  
  if ((bRam000000000646d6c2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071ce0);
    bRam000000000646d6c2 = 1;
  }
  plVar6 = *(long **)(param_1 + 0x50);
  if (plVar6 != (long *)0x0) {
    bVar2 = *(byte *)(*(long *)PTR_DAT_06071ce0 + 0x130);
    if ((bVar2 <= *(byte *)(*plVar6 + 0x130)) &&
       (*(long *)(*(long *)(*plVar6 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_06071ce0)) {
      *(long *)(param_1 + 0x38) = plVar6[0x21];
      thunk_FUN_028d9024();
      *(long *)(param_1 + 0x40) = plVar6[0xe];
      thunk_FUN_028d9024();
      plVar5 = (long *)(param_1 + 0x48);
      *plVar5 = plVar6[0x22];
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)plVar5 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar4) {
            *puVar1 = *puVar1 | 1L << ((ulong)plVar5 >> 0xc & 0x3f);
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(plVar6);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

