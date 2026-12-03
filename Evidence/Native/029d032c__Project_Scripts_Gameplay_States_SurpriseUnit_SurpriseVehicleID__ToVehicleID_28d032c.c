/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseVehicleID$$ToVehicleID
_Project_Scripts_Gameplay_Items_Car_VehicleID_o* _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID__ToVehicleID (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseVehicleID$$ToVehicleID
   _Project_Scripts_Gameplay_Items_Car_VehicleID_o*
   _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID__ToVehicleID
   (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID_o* __this, const MethodInfo*
   method); */

undefined8
_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseVehicleID__ToVehicleID_28d032c(long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  
  puVar4 = PTR_DAT_06071700;
  if ((bRam000000000646d5e3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071700);
    bRam000000000646d5e3 = 1;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _Project_Scripts_Gameplay_Items_Car_VehicleID___ctor_2c81bb4(uVar5,uVar1,uVar2,uVar3,0);
  return uVar5;
}

