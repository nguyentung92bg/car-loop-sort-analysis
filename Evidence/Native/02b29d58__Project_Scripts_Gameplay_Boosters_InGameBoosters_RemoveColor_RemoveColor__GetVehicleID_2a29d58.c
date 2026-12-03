/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$GetVehicleID
_Project_Scripts_Gameplay_Items_Car_VehicleID_o* _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__GetVehicleID (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$GetVehicleID
   _Project_Scripts_Gameplay_Items_Car_VehicleID_o*
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__GetVehicleID
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method); */

long * _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__GetVehicleID_2a29d58
                 (undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  long *plVar6;
  
  if ((bRam000000000646e258 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060716f8);
    bRam000000000646e258 = 1;
  }
  puVar5 = PTR_DAT_06071700;
  if (param_2 != 0) {
    plVar6 = *(long **)(param_2 + 0x60);
    if (plVar6 != (long *)0x0) {
      bVar2 = *(byte *)(*(long *)PTR_DAT_060716f8 + 0x130);
      if ((bVar2 <= *(byte *)(*plVar6 + 0x130)) &&
         (*(long *)(*(long *)(*plVar6 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_060716f8))
      {
        if ((bRam000000000646d5e3 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06071700,0);
          bRam000000000646d5e3 = 1;
        }
        lVar3 = plVar6[2];
        uVar1 = *(undefined4 *)((long)plVar6 + 0x14);
        lVar4 = plVar6[3];
        plVar6 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar5);
        _Project_Scripts_Gameplay_Items_Car_VehicleID___ctor_2c81bb4
                  (plVar6,(int)lVar3,uVar1,(int)lVar4,0);
        return plVar6;
      }
    }
    return plVar6;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

