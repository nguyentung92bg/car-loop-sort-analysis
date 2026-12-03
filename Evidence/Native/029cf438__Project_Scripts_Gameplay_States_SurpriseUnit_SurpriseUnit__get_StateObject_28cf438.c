/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnit$$get_StateObject
_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitGameUnitStateObject_o* _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit__get_StateObject (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnit$$get_StateObject
   _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitGameUnitStateObject_o*
   _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit__get_StateObject
   (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit_o* __this, const MethodInfo* method);
    */

long * _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit__get_StateObject_28cf438
                 (long param_1)

{
  byte bVar1;
  long *plVar2;
  long *plVar3;
  
  if ((bRam000000000646d5d5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060716f0);
    bRam000000000646d5d5 = 1;
  }
  plVar2 = (long *)(param_1 + 0x38);
  if ((long *)*plVar2 != (long *)0x0) {
    return (long *)*plVar2;
  }
  plVar3 = *(long **)(param_1 + 0x20);
  if (plVar3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_060716f0 + 0x130);
    if (bVar1 <= *(byte *)(*plVar3 + 0x130)) {
      if (*(long *)(*(long *)(*plVar3 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_060716f0)
      {
        plVar3 = (long *)0x0;
      }
      goto LAB_029cf4b4;
    }
  }
  plVar3 = (long *)0x0;
LAB_029cf4b4:
                    /* try { // try from 029cf4b8 to 02acf4f3 has its CatchHandler @ 029cf4b8
                       catch() { ... } // from try @ 029cf4b8 with catch @ 029cf4b8
                       catch() { ... } // from try @ 029cf528 with catch @ 029cf4b8 */
  *plVar2 = (long)plVar3;
  thunk_FUN_028d9024(plVar2,plVar3);
  return plVar3;
}

