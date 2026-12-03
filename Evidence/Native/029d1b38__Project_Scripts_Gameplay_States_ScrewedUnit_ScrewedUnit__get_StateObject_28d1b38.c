/* IL2CPP: _Project.Scripts.Gameplay.States.ScrewedUnit.ScrewedUnit$$get_StateObject
_Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnitGameUnitStateObject_o* _Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnit__get_StateObject (_Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ScrewedUnit.ScrewedUnit$$get_StateObject
   _Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnitGameUnitStateObject_o*
   _Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnit__get_StateObject
   (_Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnit_o* __this, const MethodInfo* method);
    */

long * _Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnit__get_StateObject_28d1b38
                 (long param_1)

{
  byte bVar1;
  long *plVar2;
  long *plVar3;
  
  if ((bRam000000000646d5f8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071840);
    bRam000000000646d5f8 = 1;
  }
  plVar2 = (long *)(param_1 + 0x40);
                    /* try { // try from 029d1b6c to 02ad1b7f has its CatchHandler @ 029d1b94 */
  if ((long *)*plVar2 != (long *)0x0) {
    return (long *)*plVar2;
  }
  plVar3 = *(long **)(param_1 + 0x20);
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 029d1b80 to 02ad1ba7 has its CatchHandler @ 029d1af8 */
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071840 + 0x130);
                    /* catch() { ... } // from try @ 029d1b6c with catch @ 029d1b94 */
    if (bVar1 <= *(byte *)(*plVar3 + 0x130)) {
      if (*(long *)(*(long *)(*plVar3 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06071840)
      {
        plVar3 = (long *)0x0;
      }
      goto LAB_029d1bb4;
    }
  }
  plVar3 = (long *)0x0;
LAB_029d1bb4:
  *plVar2 = (long)plVar3;
  thunk_FUN_028d9024(plVar2,plVar3);
  return plVar3;
}

