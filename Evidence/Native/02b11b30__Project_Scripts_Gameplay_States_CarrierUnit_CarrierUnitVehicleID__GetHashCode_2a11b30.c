/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitVehicleID$$GetHashCode
int32_t _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID__GetHashCode (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitVehicleID$$GetHashCode
   int32_t _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID__GetHashCode
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID_o* __this, const MethodInfo*
   method); */

int _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID__GetHashCode_2a11b30
              (long param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0x16;
  iVar1 = System_Int32__GetHashCode_4eb01e0(&uStack_14,0);
  uStack_18 = *(undefined4 *)(param_1 + 0x1c);
  iVar2 = System_Int32__GetHashCode_4eb01e0(&uStack_18,0);
  return iVar1 * 100000 + iVar2 * 10000;
}

