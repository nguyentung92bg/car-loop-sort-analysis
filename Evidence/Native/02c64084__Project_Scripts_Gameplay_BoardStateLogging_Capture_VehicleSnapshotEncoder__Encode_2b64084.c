/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.VehicleSnapshotEncoder$$Encode
_Project_Scripts_Gameplay_BoardStateLogging_VehicleSnap_o* _Project_Scripts_Gameplay_BoardStateLogging_Capture_VehicleSnapshotEncoder__Encode (_Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.VehicleSnapshotEncoder$$Encode
   _Project_Scripts_Gameplay_BoardStateLogging_VehicleSnap_o*
   _Project_Scripts_Gameplay_BoardStateLogging_Capture_VehicleSnapshotEncoder__Encode
   (_Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method); */

long _Project_Scripts_Gameplay_BoardStateLogging_Capture_VehicleSnapshotEncoder__Encode_2b64084
               (long *param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02c6409c to 02d640a3 has its CatchHandler @ 02c643a4 */
  if ((bRam000000000646eca1 & 1) == 0) {
                    /* try { // try from 02c640a8 to 02d640ab has its CatchHandler @ 02c64360 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607fbc0);
                    /* try { // try from 02c640bc to 02d640db has its CatchHandler @ 02c643a0 */
    FUN_028c25b8(PTR_DAT_0607fbc8);
    FUN_028c25b8(PTR_DAT_0607fbd0);
    bRam000000000646eca1 = 1;
  }
                    /* try { // try from 02c640dc to 02d6412b has its CatchHandler @ 02c643c4 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(param_1,0,0);
  if ((uVar3 & 1) != 0) {
                    /* try { // try from 02c641a4 to 02d6426f has its CatchHandler @ 02c63968 */
    return 0;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607fbd0);
  System_Object___ctor_4ef61b4(lVar4,0);
  uVar5 = _Project_Scripts_Gameplay_BoardStateLogging_Capture_VehicleSnapshotEncoder__FormatVehicleType_2b64d2c
                    (param_1);
  if (lVar4 != 0) {
                    /* try { // try from 02c6412c to 02d64133 has its CatchHandler @ 02c6439c */
    *(undefined8 *)(lVar4 + 0x10) = uVar5;
    thunk_FUN_028d9024();
    if (param_1 != (long *)0x0) {
                    /* try { // try from 02c64148 to 02d6414f has its CatchHandler @ 02c64344 */
      uVar2 = (**(code **)(*param_1 + 0x6d8))(param_1,*(undefined8 *)(*param_1 + 0x6e0));
      *(undefined4 *)(lVar4 + 0x18) = uVar2;
                    /* try { // try from 02c6415c to 02d6415f has its CatchHandler @ 02c6431c */
      uVar5 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_1);
                    /* try { // try from 02c64168 to 02d64177 has its CatchHandler @ 02c64340 */
      if (*(int *)(*(long *)PTR_DAT_0607fbc8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0607fbc8);
      }
                    /* try { // try from 02c64190 to 02d64197 has its CatchHandler @ 02c64318 */
      uVar5 = _Project_Scripts_Gameplay_BoardStateLogging_Capture_StateLogEncoder__Encode_object__3218bec
                        (uVar5,*(undefined8 *)PTR_DAT_0607fbc0);
                    /* try { // try from 02c64198 to 02d641a3 has its CatchHandler @ 02c64310 */
      *(undefined8 *)(lVar4 + 0x20) = uVar5;
      thunk_FUN_028d9024();
      return lVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

