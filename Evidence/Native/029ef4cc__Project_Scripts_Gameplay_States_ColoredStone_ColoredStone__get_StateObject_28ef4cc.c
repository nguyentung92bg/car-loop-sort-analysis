/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStone$$get_StateObject
_Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneGameUnitStateObject_o* _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__get_StateObject (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStone_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStone$$get_StateObject
   _Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneGameUnitStateObject_o*
   _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__get_StateObject
   (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStone_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__get_StateObject_28ef4cc
               (long param_1)

{
  byte bVar1;
  long lVar2;
  
  if ((bRam000000000646d738 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718f8);
    bRam000000000646d738 = 1;
  }
  if (*(long **)(param_1 + 0x20) != (long *)0x0) {
    lVar2 = **(long **)(param_1 + 0x20);
    bVar1 = *(byte *)(*(long *)PTR_DAT_060718f8 + 0x130);
                    /* try { // try from 029ef52c to 02aef52f has its CatchHandler @ 029ef5f0 */
    if ((*(byte *)(lVar2 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(lVar2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_060718f8)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc();
    }
  }
  return;
}

