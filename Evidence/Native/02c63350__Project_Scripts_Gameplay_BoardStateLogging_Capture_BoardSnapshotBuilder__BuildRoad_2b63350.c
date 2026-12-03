/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$BuildRoad
void _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__BuildRoad (System_Collections_Generic_List_RoadCellSnap__o* output, System_Collections_Generic_List_CheckPoint__o* checkPoints, System_Collections_Generic_List_SplineGrid_SplineCellData__o* gridCells, System_Collections_Generic_List_Vehicle__o* conveyorUnits, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$BuildRoad
   void _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__BuildRoad
   (System_Collections_Generic_List_RoadCellSnap__o* output,
   System_Collections_Generic_List_CheckPoint__o* checkPoints,
   System_Collections_Generic_List_SplineGrid_SplineCellData__o* gridCells,
   System_Collections_Generic_List_Vehicle__o* conveyorUnits, const MethodInfo* method); */

void _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__BuildRoad_2b63350
               (long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  int iVar10;
  
                    /* try { // try from 02c63350 to 02d63353 has its CatchHandler @ 02c637d0 */
                    /* try { // try from 02c63358 to 02d63363 has its CatchHandler @ 02c637e4 */
                    /* try { // try from 02c63378 to 02d6340b has its CatchHandler @ 02c6381c */
  if ((bRam000000000646ec95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f870);
    FUN_028c25b8(PTR_DAT_0607fb48);
    FUN_028c25b8(PTR_DAT_0607fb50);
    FUN_028c25b8(PTR_DAT_06073440);
    FUN_028c25b8(PTR_DAT_0607fb58);
    bRam000000000646ec95 = 1;
  }
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(param_1 + 0x10),0,iVar1,0);
    }
    puVar3 = PTR_DAT_0607f870;
    if (param_2 != 0) {
      iVar1 = *(int *)(param_2 + 0x18);
      if (*(int *)(*(long *)PTR_DAT_0607f870 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__IndexConveyorByCell_2b6353c
                (param_4,iVar1);
      puVar5 = PTR_DAT_0607fb58;
      puVar4 = PTR_DAT_0607fb48;
      if (0 < iVar1) {
                    /* try { // try from 02c63424 to 02d6342f has its CatchHandler @ 02c63828 */
        iVar10 = 0;
        do {
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
                    /* try { // try from 02c63450 to 02d63457 has its CatchHandler @ 02c63814 */
          lVar6 = _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__CollectVehiclesAtCell_2b63704
                            (iVar10,param_2);
          lVar7 = _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__CollectHoldersAtCell_2b63978
                            (param_3,iVar10);
          if ((lVar6 != 0) || (lVar7 != 0)) {
                    /* try { // try from 02c63470 to 02d63493 has its CatchHandler @ 02c6382c */
            lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
            System_Object___ctor_4ef61b4(lVar8,0);
            if (lVar8 == 0) goto LAB_02c63538;
            *(int *)(lVar8 + 0x10) = iVar10;
            if (lVar6 != 0) {
              *(long *)(lVar8 + 0x18) = lVar6;
                    /* try { // try from 02c63498 to 02d634b7 has its CatchHandler @ 02c63810 */
              thunk_FUN_028d9024((long *)(lVar8 + 0x18),lVar6);
            }
            if (lVar7 != 0) {
              *(long *)(lVar8 + 0x20) = lVar7;
              thunk_FUN_028d9024((long *)(lVar8 + 0x20),lVar7);
            }
            lVar6 = *(long *)(param_1 + 0x10);
            lVar7 = *(long *)puVar4;
            *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
            if (lVar6 == 0) goto LAB_02c63538;
            uVar2 = *(uint *)(param_1 + 0x18);
                    /* try { // try from 02c634d4 to 02d634d7 has its CatchHandler @ 02c637e0 */
            if (uVar2 < *(uint *)(lVar6 + 0x18)) {
                    /* try { // try from 02c634dc to 02d634e7 has its CatchHandler @ 02c6380c */
              *(uint *)(param_1 + 0x18) = uVar2 + 1;
              plVar9 = (long *)(lVar6 + (long)(int)uVar2 * 8 + 0x20);
              *plVar9 = lVar8;
              thunk_FUN_028d9024(plVar9,lVar8);
            }
            else {
                    /* try { // try from 02c634fc to 02d635af has its CatchHandler @ 02c63824 */
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (param_1,lVar8,
                         *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar1 != iVar10);
      }
      return;
    }
  }
LAB_02c63538:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

