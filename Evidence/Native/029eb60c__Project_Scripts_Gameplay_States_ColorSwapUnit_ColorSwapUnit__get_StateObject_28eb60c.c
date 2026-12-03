/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$get_StateObject
_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject_o* _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__get_StateObject (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$get_StateObject
   _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject_o*
   _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__get_StateObject
   (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this, const MethodInfo*
   method); */

long * _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit__get_StateObject_28eb60c
                 (long param_1)

{
  byte bVar1;
  long *plVar2;
  
  if ((bRam000000000646d710 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718e8);
    bRam000000000646d710 = 1;
  }
  plVar2 = *(long **)(param_1 + 0x20);
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 029eb644 to 02aeb647 has its CatchHandler @ 029eb648 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eb644 with catch @ 029eb648
                        */
                    /* try { // try from 029eb64c to 02aeb64f has its CatchHandler @ 029eb658 */
                    /* try { // try from 029eb650 to 02aeb65b has its CatchHandler @ 029eb4e4 */
    bVar1 = *(byte *)(*(long *)PTR_DAT_060718e8 + 0x130);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eb64c with catch @ 029eb658
                        */
                    /* try { // try from 029eb65c to 02aeb6ff has its CatchHandler @ 029eb65c
                       catch(type#1 @ 00000000) { ... } // from try @ 029eb65c with catch @ 029eb65c
                       catch(type#1 @ 00000000) { ... } // from try @ 029eb704 with catch @ 029eb65c
                       catch(type#1 @ 00000000) { ... } // from try @ 029eb7bc with catch @ 029eb65c
                        */
    if (bVar1 <= *(byte *)(*plVar2 + 0x130)) {
      if (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_060718e8)
      {
        return plVar2;
      }
      return (long *)0x0;
    }
  }
  return (long *)0x0;
}

