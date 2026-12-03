/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$MatchVehicles
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__MatchVehicles (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, _Project_Scripts_Gameplay_Items_Car_VehicleID_o* vehicleID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$MatchVehicles
   void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__MatchVehicles
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this,
   _Project_Scripts_Gameplay_Items_Car_VehicleID_o* vehicleID, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__MatchVehicles_2a2ce64
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_060717b8;
  if ((bRam000000000646e26e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646e26e = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x48);
  if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02b2ced4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar2 + 0x18))
              (*(undefined8 *)(lVar2 + 0x40),param_2,0,*(undefined8 *)(lVar2 + 0x28));
    return;
  }
  return;
}

