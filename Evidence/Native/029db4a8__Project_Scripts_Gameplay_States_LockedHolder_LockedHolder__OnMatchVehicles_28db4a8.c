/* IL2CPP: _Project.Scripts.Gameplay.States.LockedHolder.LockedHolder$$OnMatchVehicles
void _Project_Scripts_Gameplay_States_LockedHolder_LockedHolder__OnMatchVehicles (_Project_Scripts_Gameplay_States_LockedHolder_LockedHolder_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.LockedHolder.LockedHolder$$OnMatchVehicles
   void _Project_Scripts_Gameplay_States_LockedHolder_LockedHolder__OnMatchVehicles
   (_Project_Scripts_Gameplay_States_LockedHolder_LockedHolder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LockedHolder_LockedHolder__OnMatchVehicles_28db4a8
               (long *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  long lVar3;
  
  if (0 < (int)param_1[7]) {
    uVar1 = (int)param_1[7] - 1;
    _Project_Scripts_Gameplay_States_LockedHolder_LockedHolder__SetDurability_28db138
              (param_1,uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU));
    lVar3 = *param_1;
    if ((int)param_1[7] == 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(lVar3 + 0x1c8);
      uVar2 = *(undefined8 *)(lVar3 + 0x1d0);
    }
    else {
      UNRECOVERED_JUMPTABLE = *(code **)(lVar3 + 0x1b8);
      uVar2 = *(undefined8 *)(lVar3 + 0x1c0);
    }
                    /* WARNING: Could not recover jumptable at 0x029db42c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,uVar2);
    return;
  }
  return;
}

