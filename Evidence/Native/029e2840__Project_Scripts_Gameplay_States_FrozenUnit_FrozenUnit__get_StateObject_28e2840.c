/* IL2CPP: _Project.Scripts.Gameplay.States.FrozenUnit.FrozenUnit$$get_StateObject
_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnitGameUnitStateObject_o* _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit__get_StateObject (_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.FrozenUnit.FrozenUnit$$get_StateObject
   _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnitGameUnitStateObject_o*
   _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit__get_StateObject
   (_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit_o* __this, const MethodInfo* method); */

long * _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit__get_StateObject_28e2840(long param_1)

{
  byte bVar1;
  long *plVar2;
  long *plVar3;
  
  if ((bRam000000000646d6b0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071e88);
    bRam000000000646d6b0 = 1;
  }
  plVar2 = (long *)(param_1 + 0x48);
  if ((long *)*plVar2 != (long *)0x0) {
    return (long *)*plVar2;
  }
  plVar3 = *(long **)(param_1 + 0x20);
  if (plVar3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071e88 + 0x130);
    if (bVar1 <= *(byte *)(*plVar3 + 0x130)) {
      if (*(long *)(*(long *)(*plVar3 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06071e88)
      {
        plVar3 = (long *)0x0;
      }
      goto LAB_029e28bc;
    }
  }
  plVar3 = (long *)0x0;
LAB_029e28bc:
  *plVar2 = (long)plVar3;
  thunk_FUN_028d9024(plVar2,plVar3);
  return plVar3;
}

