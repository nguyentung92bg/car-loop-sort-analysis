/* IL2CPP: _Project.Scripts.Gameplay.States.FrozenUnit.FrozenUnit$$OnMatchVehicles
void _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit__OnMatchVehicles (_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.FrozenUnit.FrozenUnit$$OnMatchVehicles
   void _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit__OnMatchVehicles
   (_Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit__OnMatchVehicles_28e2e58(long *param_1)

{
  uint uVar1;
  
  uVar1 = (int)param_1[7] - 1;
  _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit__SetDurability_28e2900
            (param_1,uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU));
  if ((int)param_1[7] != 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x029e2e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
  return;
}

