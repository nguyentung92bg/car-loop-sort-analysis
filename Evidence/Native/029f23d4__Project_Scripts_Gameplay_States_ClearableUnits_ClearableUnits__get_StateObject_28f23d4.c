/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$get_StateObject
_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsGameUnitStateObject_o* _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__get_StateObject (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$get_StateObject
   _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsGameUnitStateObject_o*
   _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__get_StateObject
   (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, const MethodInfo*
   method); */

long * _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__get_StateObject_28f23d4
                 (long param_1)

{
  byte bVar1;
  long *plVar2;
  long *plVar3;
  
  if ((bRam000000000646d754 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072240);
    bRam000000000646d754 = 1;
  }
  plVar2 = (long *)(param_1 + 0x38);
  if ((long *)*plVar2 != (long *)0x0) {
    return (long *)*plVar2;
  }
  plVar3 = *(long **)(param_1 + 0x20);
  if (plVar3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072240 + 0x130);
                    /* try { // try from 029f242c to 02af2437 has its CatchHandler @ 029f24fc */
    if (bVar1 <= *(byte *)(*plVar3 + 0x130)) {
      if (*(long *)(*(long *)(*plVar3 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06072240)
      {
        plVar3 = (long *)0x0;
      }
      goto LAB_029f2450;
    }
  }
  plVar3 = (long *)0x0;
LAB_029f2450:
  *plVar2 = (long)plVar3;
  thunk_FUN_028d9024(plVar2,plVar3);
  return plVar3;
}

