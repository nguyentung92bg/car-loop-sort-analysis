/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$GetChild
_Project_Scripts_Data_GameUnits_VehicleData_o* _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__GetChild (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$GetChild
   _Project_Scripts_Data_GameUnits_VehicleData_o*
   _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__GetChild
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, int32_t index, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__GetChild_28f4120
          (long param_1,uint param_2)

{
  long lVar1;
  
  if ((bRam000000000646d769 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060722a0);
                    /* try { // try from 029f4148 to 02af4167 has its CatchHandler @ 029f4218 */
    FUN_028c25b8(PTR_DAT_060722a8);
    bRam000000000646d769 = 1;
  }
  if ((((int)param_2 < 0) || (lVar1 = *(long *)(param_1 + 0x40), lVar1 == 0)) ||
     (*(int *)(lVar1 + 0x18) <= (int)param_2)) {
    return 0;
  }
                    /* try { // try from 029f4184 to 02af4197 has its CatchHandler @ 029f421c */
  if (*(uint *)(lVar1 + 0x18) <= param_2) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,param_2,*(undefined8 *)PTR_DAT_060722a8);
  }
  lVar1 = *(long *)(lVar1 + 0x10);
  if (lVar1 != 0) {
    if (param_2 < *(uint *)(lVar1 + 0x18)) {
      return *(undefined8 *)(lVar1 + (long)(int)param_2 * 8 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

