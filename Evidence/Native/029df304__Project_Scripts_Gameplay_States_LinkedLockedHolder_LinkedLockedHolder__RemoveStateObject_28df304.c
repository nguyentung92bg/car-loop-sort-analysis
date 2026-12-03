/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$RemoveStateObject
void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__RemoveStateObject (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$RemoveStateObject
   void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__RemoveStateObject
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__RemoveStateObject_28df304
               (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d685 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d685 = 1;
  }
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
  if ((uVar2 & 1) != 0) {
    plVar4 = *(long **)(param_1 + 0x30);
    _Project_Scripts_Gameplay_States_BaseState__RemoveStateObject_28cab5c(param_1,0);
    if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x029df388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 0x3a8))(plVar4,*(undefined8 *)(*plVar4 + 0x3b0));
      return;
    }
  }
  return;
}

