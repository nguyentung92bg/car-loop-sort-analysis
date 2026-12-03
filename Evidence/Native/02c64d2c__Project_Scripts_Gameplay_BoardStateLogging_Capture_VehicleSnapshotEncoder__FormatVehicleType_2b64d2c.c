/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.VehicleSnapshotEncoder$$FormatVehicleType
System_String_o* _Project_Scripts_Gameplay_BoardStateLogging_Capture_VehicleSnapshotEncoder__FormatVehicleType (_Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.BoardStateLogging.Capture.VehicleSnapshotEncoder$$FormatVehicleType
   System_String_o*
   _Project_Scripts_Gameplay_BoardStateLogging_Capture_VehicleSnapshotEncoder__FormatVehicleType
   (_Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method); */

void _Project_Scripts_Gameplay_BoardStateLogging_Capture_VehicleSnapshotEncoder__FormatVehicleType_2b64d2c
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((bRam000000000646eca4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0607b830);
    bRam000000000646eca4 = 1;
  }
  if (param_1 != (long *)0x0) {
                    /* try { // try from 02c64d70 to 02d64e17 has its CatchHandler @ 02c64b5c */
    lVar3 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
    puVar2 = PTR_DAT_0607b830;
    puVar1 = PTR_DAT_0606e950;
    if (lVar3 != 0) {
      uStack_24 = *(undefined4 *)(lVar3 + 0x10);
      uVar4 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_24);
      uStack_28 = (**(code **)(*param_1 + 0x6e8))(param_1,*(undefined8 *)(*param_1 + 0x6f0));
      uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_28);
      System_String__Format_4d385c0(*(undefined8 *)puVar2,uVar4,uVar5,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

