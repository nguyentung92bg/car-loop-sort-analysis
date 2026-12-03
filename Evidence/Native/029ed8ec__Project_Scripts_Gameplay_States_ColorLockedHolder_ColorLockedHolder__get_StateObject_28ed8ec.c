/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolder$$get_StateObject
_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject_o* _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__get_StateObject (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolder$$get_StateObject
   _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject_o*
   _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__get_StateObject
   (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder_o* __this, const
   MethodInfo* method); */

long * _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__get_StateObject_28ed8ec
                 (long param_1)

{
  byte bVar1;
  long *plVar2;
  
  if ((bRam000000000646d725 & 1) == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ed858 with catch @ 029ed908
                        */
    FUN_028c25b8(PTR_DAT_06072108);
    bRam000000000646d725 = 1;
  }
  plVar2 = *(long **)(param_1 + 0x20);
  if (plVar2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072108 + 0x130);
    if (bVar1 <= *(byte *)(*plVar2 + 0x130)) {
                    /* try { // try from 029ed958 to 02aed95b has its CatchHandler @ 029ed95c */
      if (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072108)
      {
        return plVar2;
      }
      return (long *)0x0;
    }
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ed958 with catch @ 029ed95c
                        */
                    /* try { // try from 029ed960 to 02aed963 has its CatchHandler @ 029ed96c */
                    /* try { // try from 029ed964 to 02aed96f has its CatchHandler @ 029ed7f8 */
  return (long *)0x0;
}

