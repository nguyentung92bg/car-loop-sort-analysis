/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.VehicleSnapshotEncoder$$EncodeForHolder
_Project_Scripts_Gameplay_BoardStateLogging_HolderVehicleSnap_o* _Project_Scripts_Gameplay_BoardStateLogging_Capture_VehicleSnapshotEncoder__EncodeForHolder (_Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.BoardStateLogging.Capture.VehicleSnapshotEncoder$$EncodeForHolder
   _Project_Scripts_Gameplay_BoardStateLogging_HolderVehicleSnap_o*
   _Project_Scripts_Gameplay_BoardStateLogging_Capture_VehicleSnapshotEncoder__EncodeForHolder
   (_Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method); */

long _Project_Scripts_Gameplay_BoardStateLogging_Capture_VehicleSnapshotEncoder__EncodeForHolder_2b64940
               (long *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646eca2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fc20);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607fbc0);
    FUN_028c25b8(PTR_DAT_0607fbc8);
    bRam000000000646eca2 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(param_1,0,0);
  if ((uVar3 & 1) != 0) {
    return 0;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607fc20);
  System_Object___ctor_4ef61b4(lVar4,0);
  uVar5 = _Project_Scripts_Gameplay_BoardStateLogging_Capture_VehicleSnapshotEncoder__FormatVehicleType_2b64d2c
                    (param_1);
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = uVar5;
    thunk_FUN_028d9024();
    if (param_1 != (long *)0x0) {
      uVar2 = (**(code **)(*param_1 + 0x6d8))(param_1,*(undefined8 *)(*param_1 + 0x6e0));
      *(undefined4 *)(lVar4 + 0x18) = uVar2;
      uVar5 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_1);
      if (*(int *)(*(long *)PTR_DAT_0607fbc8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0607fbc8);
      }
      uVar5 = _Project_Scripts_Gameplay_BoardStateLogging_Capture_StateLogEncoder__Encode_object__3218bec
                        (uVar5,*(undefined8 *)PTR_DAT_0607fbc0);
      *(undefined8 *)(lVar4 + 0x20) = uVar5;
      thunk_FUN_028d9024();
      uVar5 = _Project_Scripts_Gameplay_BoardStateLogging_Capture_VehicleSnapshotEncoder__BuildHolderCells_2b64e84
                        (param_1);
      *(undefined8 *)(lVar4 + 0x28) = uVar5;
      thunk_FUN_028d9024();
      return lVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

