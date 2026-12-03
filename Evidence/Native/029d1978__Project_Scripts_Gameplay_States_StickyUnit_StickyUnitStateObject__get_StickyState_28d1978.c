/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnitStateObject$$get_StickyState
_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateObject__get_StickyState (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnitStateObject$$get_StickyState
   _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o*
   _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateObject__get_StickyState
   (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateObject_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateObject__get_StickyState_28d1978
               (long param_1)

{
  byte bVar1;
  long lVar2;
  
  if ((bRam000000000646d5f5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071818);
    FUN_028c25b8(PTR_DAT_060717d8);
    bRam000000000646d5f5 = 1;
  }
  if (*(long **)(param_1 + 0x30) != (long *)0x0) {
    lVar2 = **(long **)(param_1 + 0x30);
    bVar1 = *(byte *)(*(long *)PTR_DAT_060717d8 + 0x130);
    if ((*(byte *)(lVar2 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(lVar2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_060717d8)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc();
    }
  }
  return;
}

