/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnitsVehicleID$$.ctor
void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID___ctor (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID_o* __this, _Project_Scripts_Gameplay_Items_Car_VehicleID_o* vehicleID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnitsVehicleID$$.ctor
   void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID___ctor
   (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID_o* __this,
   _Project_Scripts_Gameplay_Items_Car_VehicleID_o* vehicleID, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID___ctor_28f25e0
               (long param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_2 != 0) {
    uVar2 = *(undefined8 *)(param_2 + 0x10);
    uVar1 = *(undefined4 *)(param_2 + 0x18);
    _Project_Scripts_Gameplay_Items_Car_VehicleID___ctor_2c81bac(param_1,0);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    *(undefined4 *)(param_1 + 0x18) = uVar1;
                    /* try { // try from 029f2618 to 02af2683 has its CatchHandler @ 029f2690 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

