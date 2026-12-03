/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$TryAddVehicle
void _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__TryAddVehicle (_Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$TryAddVehicle
   void _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__TryAddVehicle
   (_Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method); */

void _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__TryAddVehicle_2b63f24
               (undefined8 param_1)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  
  puVar5 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ec99 & 1) == 0) {
                    /* try { // try from 02c63f44 to 02d63f4f has its CatchHandler @ 02c64398 */
    FUN_028c25b8(PTR_DAT_0607f870);
                    /* try { // try from 02c63f50 to 02d63f57 has its CatchHandler @ 02c643b8 */
    FUN_028c25b8(PTR_DAT_060722f8);
                    /* try { // try from 02c63f5c to 02d63f6b has its CatchHandler @ 02c643b4 */
    FUN_028c25b8(PTR_DAT_0607fbb8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02c63f74 to 02d63f7f has its CatchHandler @ 02c643b0 */
    bRam000000000646ec99 = 1;
  }
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02c63f90 to 02d63faf has its CatchHandler @ 02c643ac */
  uVar6 = UnityEngine_Object__op_Equality_58695f4(param_1,0,0);
  puVar5 = PTR_DAT_0607f870;
  if ((uVar6 & 1) != 0) {
    return;
  }
  lVar7 = *(long *)PTR_DAT_0607f870;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar5;
  }
                    /* try { // try from 02c63fc4 to 02d63fc7 has its CatchHandler @ 02c64320 */
  if (**(long **)(lVar7 + 0xb8) != 0) {
                    /* try { // try from 02c63fc8 to 02d63fd3 has its CatchHandler @ 02c6437c */
    uVar6 = System_Collections_Generic_HashSet_object___Add_4ad4be4
                      (**(long **)(lVar7 + 0xb8),param_1,*(undefined8 *)PTR_DAT_060722f8);
                    /* try { // try from 02c63fdc to 02d63fe7 has its CatchHandler @ 02c64374 */
    if ((uVar6 & 1) == 0) {
      return;
    }
    lVar7 = *(long *)puVar5;
                    /* try { // try from 02c63fe8 to 02d63fef has its CatchHandler @ 02c64370 */
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
                    /* try { // try from 02c63ff0 to 02d63ff7 has its CatchHandler @ 02c6436c */
      lVar7 = *(long *)puVar5;
    }
                    /* try { // try from 02c63ff8 to 02d63fff has its CatchHandler @ 02c64368 */
    lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
    uVar8 = _Project_Scripts_Gameplay_BoardStateLogging_Capture_VehicleSnapshotEncoder__Encode_2b64084
                      (param_1);
    if (lVar7 != 0) {
      lVar10 = *(long *)(lVar7 + 0x10);
                    /* try { // try from 02c64018 to 02d64037 has its CatchHandler @ 02c643a8 */
      lVar11 = *(long *)PTR_DAT_0607fbb8;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar10 != 0) {
        uVar2 = *(uint *)(lVar7 + 0x18);
                    /* try { // try from 02c64038 to 02d6409b has its CatchHandler @ 02c643c8 */
        if (uVar2 < *(uint *)(lVar10 + 0x18)) {
          *(uint *)(lVar7 + 0x18) = uVar2 + 1;
          puVar9 = (undefined8 *)(lVar10 + (long)(int)uVar2 * 8 + 0x20);
          *puVar9 = uVar8;
        }
        else {
          uVar2 = *(uint *)(lVar7 + 0x18);
          System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                    (lVar7,uVar2 + 1,
                     *(undefined8 *)
                      (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) +
                                                    0x70) + 0x20) + 0xc0) + 0x78));
          lVar10 = *(long *)(lVar7 + 0x10);
          *(uint *)(lVar7 + 0x18) = uVar2 + 1;
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (*(uint *)(lVar10 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          puVar9 = (undefined8 *)(lVar10 + (long)(int)uVar2 * 8 + 0x20);
          *puVar9 = uVar8;
        }
        if (iRam0000000006698fc8 != 0) {
          puVar1 = (ulong *)(((ulong)puVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar4) {
              *puVar1 = *puVar1 | 1L << ((ulong)puVar9 >> 0xc & 0x3f);
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

