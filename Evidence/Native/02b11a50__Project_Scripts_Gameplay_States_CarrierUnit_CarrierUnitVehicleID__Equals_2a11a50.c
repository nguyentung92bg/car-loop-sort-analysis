/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitVehicleID$$Equals
bool _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID__Equals (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID_o* __this, Il2CppObject* otherId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitVehicleID$$Equals
   bool _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID__Equals
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID_o* __this, Il2CppObject*
   otherId, const MethodInfo* method); */

uint _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitVehicleID__Equals_2a11a50
               (long param_1,long *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_24;
  
  if ((bRam000000000646e1b6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072288);
    FUN_028c25b8(PTR_DAT_06071758);
    bRam000000000646e1b6 = 1;
  }
  puVar3 = PTR_DAT_06071758;
  if (param_2 != (long *)0x0) {
    bVar2 = *(byte *)(*(long *)PTR_DAT_06072288 + 0x130);
    if ((bVar2 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_06072288))
    {
      if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar1 = *(undefined4 *)(param_1 + 0x1c);
      uStack_24 = *(undefined4 *)((long)param_2 + 0x1c);
      uVar5 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06071758,&uStack_24);
      uStack_40 = *(undefined8 *)puVar3;
      uStack_38 = 0xffffffffffffffff;
      uStack_30 = uVar1;
      uVar4 = System_Enum__Equals_4ee940c(&uStack_40,uVar5,0);
      goto LAB_02b11ad0;
    }
  }
  uVar4 = 0;
LAB_02b11ad0:
  return uVar4 & 1;
}

