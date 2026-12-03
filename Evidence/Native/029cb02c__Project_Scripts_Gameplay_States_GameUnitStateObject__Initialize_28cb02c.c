/* IL2CPP: _Project.Scripts.Gameplay.States.GameUnitStateObject$$Initialize
void _Project_Scripts_Gameplay_States_GameUnitStateObject__Initialize (_Project_Scripts_Gameplay_States_GameUnitStateObject_o* __this, _Project_Scripts_Gameplay_States_GameUnitState_o* state, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.GameUnitStateObject$$Initialize
   void _Project_Scripts_Gameplay_States_GameUnitStateObject__Initialize
   (_Project_Scripts_Gameplay_States_GameUnitStateObject_o* __this,
   _Project_Scripts_Gameplay_States_GameUnitState_o* state,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_GameUnitStateObject__Initialize_28cb02c
               (long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_06071440;
                    /* try { // try from 029cb048 to 02acb06b has its CatchHandler @ 029cb0b4 */
  if ((bRam000000000646d5a9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071440);
    bRam000000000646d5a9 = 1;
  }
                    /* try { // try from 029cb06c to 02acb0d7 has its CatchHandler @ 029caf70 */
  _Project_Scripts_Gameplay_States_BaseStateObject_object___Initialize_44e8864
            (param_1,param_2,param_3,*(undefined8 *)puVar1);
                    /* catch() { ... } // from try @ 029caffc with catch @ 029cb094 */
                    /* catch() { ... } // from try @ 029cafb0 with catch @ 029cb098 */
                    /* WARNING: Could not recover jumptable at 0x029cb0a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x208))(param_1,1,*(undefined8 *)(*param_1 + 0x210));
  return;
}

