/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$get_StateObject
_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o* _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__get_StateObject (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$get_StateObject
   _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o*
   _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__get_StateObject
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, const MethodInfo* method);
    */

long * _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__get_StateObject_28f3d50
                 (long param_1)

{
  byte bVar1;
  long *plVar2;
  long *plVar3;
  
                    /* try { // try from 029f3d58 to 02af3d77 has its CatchHandler @ 029f3e28 */
  if ((bRam000000000646d766 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072280);
    bRam000000000646d766 = 1;
  }
  plVar2 = (long *)(param_1 + 0x50);
  if ((long *)*plVar2 != (long *)0x0) {
    return (long *)*plVar2;
  }
  plVar3 = *(long **)(param_1 + 0x20);
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 029f3d90 to 02af3da7 has its CatchHandler @ 029f3e2c */
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072280 + 0x130);
    if (bVar1 <= *(byte *)(*plVar3 + 0x130)) {
      if (*(long *)(*(long *)(*plVar3 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06072280)
      {
        plVar3 = (long *)0x0;
      }
      goto LAB_029f3dcc;
    }
  }
  plVar3 = (long *)0x0;
LAB_029f3dcc:
  *plVar2 = (long)plVar3;
  thunk_FUN_028d9024(plVar2,plVar3);
  return plVar3;
}

