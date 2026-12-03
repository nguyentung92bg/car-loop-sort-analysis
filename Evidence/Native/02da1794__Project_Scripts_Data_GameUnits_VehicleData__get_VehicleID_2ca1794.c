/* IL2CPP: _Project.Scripts.Data.GameUnits.VehicleData$$get_VehicleID
_Project_Scripts_Gameplay_Items_Car_VehicleID_o* _Project_Scripts_Data_GameUnits_VehicleData__get_VehicleID (_Project_Scripts_Data_GameUnits_VehicleData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.GameUnits.VehicleData$$get_VehicleID
   _Project_Scripts_Gameplay_Items_Car_VehicleID_o*
   _Project_Scripts_Data_GameUnits_VehicleData__get_VehicleID
   (_Project_Scripts_Data_GameUnits_VehicleData_o* __this, const MethodInfo* method); */

long * _Project_Scripts_Data_GameUnits_VehicleData__get_VehicleID_2ca1794(long *param_1)

{
  byte bVar1;
  long *plVar2;
  
  if ((bRam000000000646f7f2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071700);
    bRam000000000646f7f2 = 1;
  }
  plVar2 = (long *)(**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
  if (plVar2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071700 + 0x130);
    if (*(byte *)(*plVar2 + 0x130) < bVar1) {
      plVar2 = (long *)0x0;
    }
    else if (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) !=
             *(long *)PTR_DAT_06071700) {
      plVar2 = (long *)0x0;
    }
  }
  return plVar2;
}

