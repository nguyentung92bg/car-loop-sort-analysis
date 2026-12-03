/* IL2CPP: _Project.Scripts.Gameplay.Items.Car.VehicleID$$Clone
_Project_Scripts_Gameplay_Items_GameUnitID_o* _Project_Scripts_Gameplay_Items_Car_VehicleID__Clone (_Project_Scripts_Gameplay_Items_Car_VehicleID_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Car.VehicleID$$Clone
   _Project_Scripts_Gameplay_Items_GameUnitID_o*
   _Project_Scripts_Gameplay_Items_Car_VehicleID__Clone
   (_Project_Scripts_Gameplay_Items_Car_VehicleID_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Gameplay_Items_Car_VehicleID__Clone_2c81bf0(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_06071700;
  if ((bRam000000000646f6c2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071700);
    bRam000000000646f6c2 = 1;
  }
  uVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _Project_Scripts_Gameplay_Items_Car_VehicleID___ctor_2c818f8(uVar2,param_1);
  return uVar2;
}

