/* IL2CPP: _Project.Scripts.Gameplay.States.MysteryUnit.MysteryUnit$$Complete
void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit__Complete (_Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.MysteryUnit.MysteryUnit$$Complete
   void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit__Complete
   (_Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit__Complete_28d992c(long param_1)

{
  byte bVar1;
  long *plVar2;
  
  if ((bRam000000000646d642 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646d642 = 1;
  }
  _Project_Scripts_Gameplay_States_GameUnitState__Complete_28cadc0(param_1);
  plVar2 = *(long **)(param_1 + 0x30);
  if (plVar2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071718 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar2 + 0x130)) &&
       (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071718)) {
      if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      *(undefined1 *)(plVar2 + 0x13) = 1;
    }
  }
  return;
}

