/* IL2CPP: _Project.Scripts.Gameplay.States.HiddenUnit.HiddenUnit$$OnGameUnitMoveStarted
void _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnit__OnGameUnitMoveStarted (_Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnit_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* movedGameUnit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.HiddenUnit.HiddenUnit$$OnGameUnitMoveStarted
   void _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnit__OnGameUnitMoveStarted
   (_Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnit_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* movedGameUnit, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnit__OnGameUnitMoveStarted_28e2118
               (long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d6aa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d6aa = 1;
  }
  lVar3 = param_1[6];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Equality_58695f4(param_2,lVar3,0);
  if ((uVar2 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x029e2194. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
    return;
  }
  return;
}

