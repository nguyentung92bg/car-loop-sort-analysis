/* IL2CPP: _Project.Scripts.Gameplay.States.TunnelUnlockerHolder.TunnelUnlockerHolder$$get_StateObject
_Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateObject_o* _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder__get_StateObject (_Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.TunnelUnlockerHolder.TunnelUnlockerHolder$$get_StateObject
   _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateObject_o*
   _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder__get_StateObject
   (_Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder_o* __this, const
   MethodInfo* method); */

long * _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder__get_StateObject_28cc068
                 (long param_1)

{
  byte bVar1;
  long *plVar2;
  
  if ((bRam000000000646d5b7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071570);
    bRam000000000646d5b7 = 1;
  }
  plVar2 = *(long **)(param_1 + 0x20);
  if (plVar2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071570 + 0x130);
    if (bVar1 <= *(byte *)(*plVar2 + 0x130)) {
      if (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071570)
      {
        return plVar2;
      }
      return (long *)0x0;
    }
  }
                    /* try { // try from 029cc0d8 to 02acc107 has its CatchHandler @ 029cc0d8
                       catch() { ... } // from try @ 029cc0d8 with catch @ 029cc0d8
                       catch() { ... } // from try @ 029cc114 with catch @ 029cc0d8 */
  return (long *)0x0;
}

