/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitVehicleID$$Clone
_Project_Scripts_Gameplay_Items_GameUnitID_o* _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID__Clone (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitVehicleID$$Clone
   _Project_Scripts_Gameplay_Items_GameUnitID_o*
   _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID__Clone
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID_o* __this, const MethodInfo*
   method); */

undefined8
_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID__Clone_2a11984(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_06072288;
  if ((bRam000000000646e1b4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072288);
    bRam000000000646e1b4 = 1;
  }
  uVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID___ctor_2a118cc(uVar2,param_1);
  return uVar2;
}

