/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$IndexConveyorByCell
void _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__IndexConveyorByCell (System_Collections_Generic_List_Vehicle__o* units, int32_t cellCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$IndexConveyorByCell
   void 
   _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__IndexConveyorByCell
   (System_Collections_Generic_List_Vehicle__o* units, int32_t cellCount, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__IndexConveyorByCell_2b6353c
               (long param_1,uint param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  
  puVar5 = PTR_DAT_0607f870;
  if ((bRam000000000646ec96 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f870);
    FUN_028c25b8(PTR_DAT_060722c0);
    FUN_028c25b8(PTR_DAT_060734b0);
    FUN_028c25b8(PTR_DAT_060734b8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ec96 = 1;
  }
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
                    /* try { // try from 02c635bc to 02d63643 has its CatchHandler @ 02c63828 */
    FUN_028c272c();
  }
  _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__EnsureConveyorBuckets_2b63ca8
            (param_2);
  puVar4 = PTR_DAT_060734b8;
  puVar3 = PTR_DAT_060722c0;
  puVar2 = PTR_DAT_0606d8f8;
  if ((param_1 != 0) && (0 < *(int *)(param_1 + 0x18))) {
    iVar12 = 0;
    do {
      lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                        (param_1,iVar12,*(undefined8 *)puVar4);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      uVar7 = UnityEngine_Object__op_Equality_58695f4(lVar6,0,0);
      if ((uVar7 & 1) == 0) {
        if (lVar6 == 0) goto LAB_02c636fc;
        uVar1 = *(uint *)(lVar6 + 0x84);
        if (uVar1 < param_2) {
          lVar8 = *(long *)puVar5;
                    /* try { // try from 02c63644 to 02d63713 has its CatchHandler @ 02c630f4 */
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c();
            lVar8 = *(long *)puVar5;
          }
          lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x28);
          if (lVar8 == 0) {
LAB_02c636fc:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (*(uint *)(lVar8 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          lVar8 = *(long *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
          if (lVar8 == 0) goto LAB_02c636fc;
          lVar9 = *(long *)(lVar8 + 0x10);
          lVar11 = *(long *)puVar3;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (lVar9 == 0) goto LAB_02c636fc;
          uVar1 = *(uint *)(lVar8 + 0x18);
          if (uVar1 < *(uint *)(lVar9 + 0x18)) {
            *(uint *)(lVar8 + 0x18) = uVar1 + 1;
            plVar10 = (long *)(lVar9 + (long)(int)uVar1 * 8 + 0x20);
            *plVar10 = lVar6;
            thunk_FUN_028d9024(plVar10,lVar6);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar8,lVar6,
                       *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
          }
        }
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)(param_1 + 0x18));
  }
  return;
}

