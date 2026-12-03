/* IL2CPP: _Project.Scripts.Gameplay.States.CoveredLockedHolder.CoveredLockedHolder$$RemoveStateObject
void _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolder__RemoveStateObject (_Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.CoveredLockedHolder.CoveredLockedHolder$$RemoveStateObject
   void _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolder__RemoveStateObject
   (_Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolder__RemoveStateObject_28e4660
               (long param_1)

{
  undefined *puVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d6c7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d6c7 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  puVar1 = PTR_DAT_0606d8f8;
  if ((uVar3 & 1) != 0) {
    if ((bRam000000000646d5a2 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d8f8,0);
      bRam000000000646d5a2 = 1;
    }
    uVar4 = *(undefined8 *)(param_1 + 0x20);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
    if ((uVar3 & 1) != 0) {
      plVar2 = *(long **)(param_1 + 0x20);
      if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x029cabd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar2 + 0x208))(plVar2,0,*(undefined8 *)(*plVar2 + 0x210));
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    return;
  }
  return;
}

