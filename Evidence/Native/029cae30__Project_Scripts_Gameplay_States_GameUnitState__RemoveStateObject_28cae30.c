/* IL2CPP: _Project.Scripts.Gameplay.States.GameUnitState$$RemoveStateObject
void _Project_Scripts_Gameplay_States_GameUnitState__RemoveStateObject (_Project_Scripts_Gameplay_States_GameUnitState_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.GameUnitState$$RemoveStateObject
   void _Project_Scripts_Gameplay_States_GameUnitState__RemoveStateObject
   (_Project_Scripts_Gameplay_States_GameUnitState_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_GameUnitState__RemoveStateObject_28cae30(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  
                    /* try { // try from 029cae30 to 02acae53 has its CatchHandler @ 029cacac */
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d5a7 & 1) == 0) {
                    /* try { // try from 029cae54 to 02acae67 has its CatchHandler @ 029caf24 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d5a7 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 029cae74 to 02acae7b has its CatchHandler @ 029caf20 */
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  if ((uVar2 & 1) != 0) {
    plVar3 = *(long **)(param_1 + 0x20);
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x029caea8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x208))(plVar3,0,*(undefined8 *)(*plVar3 + 0x210));
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

