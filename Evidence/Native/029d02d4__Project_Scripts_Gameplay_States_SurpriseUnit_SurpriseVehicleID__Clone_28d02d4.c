/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseVehicleID$$Clone
_Project_Scripts_Gameplay_Items_GameUnitID_o* _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID__Clone (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseVehicleID$$Clone
   _Project_Scripts_Gameplay_Items_GameUnitID_o*
   _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID__Clone
   (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID_o* __this, const MethodInfo*
   method); */

undefined8
_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID__Clone_28d02d4(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_060716f8;
  if ((bRam000000000646d5e2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060716f8);
    bRam000000000646d5e2 = 1;
  }
  uVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID___ctor_28d0260(uVar2,param_1);
  return uVar2;
}

