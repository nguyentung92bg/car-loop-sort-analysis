/* IL2CPP: _Project.Scripts.Gameplay.States.HolderStateObject$$Initialize
void _Project_Scripts_Gameplay_States_HolderStateObject__Initialize (_Project_Scripts_Gameplay_States_HolderStateObject_o* __this, _Project_Scripts_Gameplay_Items_States_HolderState_o* state, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_HolderState__o* stateHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.HolderStateObject$$Initialize
   void _Project_Scripts_Gameplay_States_HolderStateObject__Initialize
   (_Project_Scripts_Gameplay_States_HolderStateObject_o* __this,
   _Project_Scripts_Gameplay_Items_States_HolderState_o* state,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_HolderState__o* stateHolder, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_HolderStateObject__Initialize_28cb0ec
               (long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_06071450;
  if ((bRam000000000646d5ab & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071450);
    bRam000000000646d5ab = 1;
  }
  _Project_Scripts_Gameplay_States_BaseStateObject_object___Initialize_44e8864
            (param_1,param_2,param_3,*(undefined8 *)puVar1);
                    /* WARNING: Could not recover jumptable at 0x029cb160. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x208))(param_1,1,*(undefined8 *)(*param_1 + 0x210));
  return;
}

