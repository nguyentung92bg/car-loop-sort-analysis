/* IL2CPP: _Project.Scripts.Gameplay.States.MysteryUnit.MysteryUnit$$get_StateObject
_Project_Scripts_Gameplay_States_MysteryUnit_MysteryGameUnitStateObject_o* _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit__get_StateObject (_Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.MysteryUnit.MysteryUnit$$get_StateObject
   _Project_Scripts_Gameplay_States_MysteryUnit_MysteryGameUnitStateObject_o*
   _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit__get_StateObject
   (_Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit_o* __this, const MethodInfo* method);
    */

long * _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit__get_StateObject_28d9554
                 (long param_1)

{
  byte bVar1;
  long *plVar2;
  long *plVar3;
  
  if ((bRam000000000646d63e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071b70);
    bRam000000000646d63e = 1;
  }
  plVar2 = (long *)(param_1 + 0x38);
  if ((long *)*plVar2 != (long *)0x0) {
    return (long *)*plVar2;
  }
  plVar3 = *(long **)(param_1 + 0x20);
  if (plVar3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071b70 + 0x130);
    if (bVar1 <= *(byte *)(*plVar3 + 0x130)) {
      if (*(long *)(*(long *)(*plVar3 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06071b70)
      {
        plVar3 = (long *)0x0;
      }
      goto LAB_029d95d0;
    }
  }
  plVar3 = (long *)0x0;
LAB_029d95d0:
  *plVar2 = (long)plVar3;
  thunk_FUN_028d9024(plVar2,plVar3);
  return plVar3;
}

