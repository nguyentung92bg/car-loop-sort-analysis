/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitVehicleID$$.ctor
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID___ctor (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID_o* __this, _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID_o* other, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitVehicleID$$.ctor
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID___ctor
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID_o* __this,
   _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID_o* other, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID___ctor_2a118cc
               (long param_1,long param_2)

{
  undefined8 uVar1;
  
  _Project_Scripts_Gameplay_Items_Car_VehicleID___ctor_2c81bac(param_1,0);
  if (param_2 != 0) {
    uVar1 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x10) = uVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

