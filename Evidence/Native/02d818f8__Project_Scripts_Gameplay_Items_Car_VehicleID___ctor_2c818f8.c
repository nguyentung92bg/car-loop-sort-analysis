/* IL2CPP: _Project.Scripts.Gameplay.Items.Car.VehicleID$$.ctor
void _Project_Scripts_Gameplay_Items_Car_VehicleID___ctor (_Project_Scripts_Gameplay_Items_Car_VehicleID_o* __this, _Project_Scripts_Gameplay_Items_Car_VehicleID_o* vehicleID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Car.VehicleID$$.ctor
   void _Project_Scripts_Gameplay_Items_Car_VehicleID___ctor
   (_Project_Scripts_Gameplay_Items_Car_VehicleID_o* __this,
   _Project_Scripts_Gameplay_Items_Car_VehicleID_o* vehicleID, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Car_VehicleID___ctor_2c818f8(long param_1,long param_2)

{
                    /* try { // try from 02d81900 to 02e81987 has its CatchHandler @ 02d81ed4 */
  _Project_Scripts_Gameplay_Items_GameUnitID___ctor_2b664ec(param_1,0);
  if (param_2 != 0) {
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

