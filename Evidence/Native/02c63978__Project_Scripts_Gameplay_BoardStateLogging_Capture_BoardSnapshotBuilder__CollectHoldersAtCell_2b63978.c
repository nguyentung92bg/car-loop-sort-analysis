/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$CollectHoldersAtCell
System_Collections_Generic_List_HolderSnap__o* _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__CollectHoldersAtCell (System_Collections_Generic_List_SplineGrid_SplineCellData__o* gridCells, int32_t cellIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$CollectHoldersAtCell
   System_Collections_Generic_List_HolderSnap__o*
   _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__CollectHoldersAtCell
   (System_Collections_Generic_List_SplineGrid_SplineCellData__o* gridCells, int32_t cellIndex,
   const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__CollectHoldersAtCell_2b63978
          (long param_1,int param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  undefined8 uVar14;
  
  if ((bRam000000000646ec9a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f870);
    FUN_028c25b8(PTR_DAT_0607a1f8);
    FUN_028c25b8(PTR_DAT_0607fb80);
    FUN_028c25b8(PTR_DAT_0607fb88);
    FUN_028c25b8(PTR_DAT_0607fb90);
    FUN_028c25b8(PTR_DAT_0607fb98);
    FUN_028c25b8(PTR_DAT_0607fba0);
    FUN_028c25b8(PTR_DAT_060734e0);
    FUN_028c25b8(PTR_DAT_060734d0);
    FUN_028c25b8(PTR_DAT_060734d8);
    FUN_028c25b8(PTR_DAT_06073778);
    FUN_028c25b8(PTR_DAT_0607fba8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ec9a = 1;
  }
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x18) <= param_2) {
      return 0;
    }
    lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                      (param_1,param_2,*(undefined8 *)PTR_DAT_060734d8);
    puVar5 = PTR_DAT_0607f870;
    if (lVar7 != 0) {
      lVar7 = *(long *)(lVar7 + 0x28);
                    /* try { // try from 02c63a74 to 02d63a7f has its CatchHandler @ 02c6433c */
      if (lVar7 == 0) {
        return 0;
      }
      if (*(int *)(lVar7 + 0x18) == 0) {
        return 0;
      }
      lVar8 = *(long *)PTR_DAT_0607f870;
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)puVar5;
      }
      lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
      if (lVar8 != 0) {
        System_Collections_Generic_HashSet_object___Clear_4ad4094
                  (lVar8,*(undefined8 *)PTR_DAT_0607fb80);
                    /* try { // try from 02c63ac0 to 02d63aeb has its CatchHandler @ 02c6438c */
        lVar8 = *(long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x18);
        if (lVar8 != 0) {
          iVar13 = *(int *)(lVar8 + 0x18);
          *(undefined4 *)(lVar8 + 0x18) = 0;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (0 < iVar13) {
            System_Array__Clear_4ed59b0(*(undefined8 *)(lVar8 + 0x10),0,iVar13,0);
          }
          puVar6 = PTR_DAT_0607fb88;
          puVar4 = PTR_DAT_0607a1f8;
          puVar3 = PTR_DAT_06073778;
          puVar2 = PTR_DAT_0606d8f8;
          if (0 < *(int *)(lVar7 + 0x18)) {
                    /* try { // try from 02c63af8 to 02d63aff has its CatchHandler @ 02c64350 */
                    /* try { // try from 02c63b0c to 02d63b0f has its CatchHandler @ 02c64334 */
                    /* try { // try from 02c63b18 to 02d63b1f has its CatchHandler @ 02c64314 */
            iVar13 = 0;
            do {
                    /* try { // try from 02c63b20 to 02d63b27 has its CatchHandler @ 02c64330 */
                    /* try { // try from 02c63b28 to 02d63b2f has its CatchHandler @ 02c6432c */
              uVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                                (lVar7,iVar13,*(undefined8 *)puVar3);
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02c63b40 to 02d63b4b has its CatchHandler @ 02c64390 */
                FUN_028c272c(*(long *)puVar2);
              }
                    /* try { // try from 02c63b50 to 02d63b5b has its CatchHandler @ 02c64328 */
              uVar10 = UnityEngine_Object__op_Inequality_58688bc(uVar9,0,0);
              if ((uVar10 & 1) != 0) {
                lVar8 = *(long *)puVar5;
                if (*(int *)(lVar8 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar8 = *(long *)puVar5;
                }
                    /* try { // try from 02c63b70 to 02d63b73 has its CatchHandler @ 02c64304 */
                lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
                if (lVar8 == 0) goto LAB_02c63ca4;
                    /* try { // try from 02c63b78 to 02d63b83 has its CatchHandler @ 02c64324 */
                uVar10 = System_Collections_Generic_HashSet_object___Add_4ad4be4
                                   (lVar8,uVar9,*(undefined8 *)puVar4);
                if ((uVar10 & 1) != 0) {
                  lVar8 = *(long *)puVar5;
                  if (*(int *)(lVar8 + 0xe0) == 0) {
                    FUN_028c272c();
                    /* try { // try from 02c63b98 to 02d63c4b has its CatchHandler @ 02c64354 */
                    lVar8 = *(long *)puVar5;
                  }
                  lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x18);
                  uVar9 = _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__BuildHolderSnap_2b641b8
                                    (uVar9);
                  if (lVar8 == 0) goto LAB_02c63ca4;
                  lVar11 = *(long *)(lVar8 + 0x10);
                  lVar12 = *(long *)puVar6;
                  *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                  if (lVar11 == 0) goto LAB_02c63ca4;
                  uVar1 = *(uint *)(lVar8 + 0x18);
                  if (uVar1 < *(uint *)(lVar11 + 0x18)) {
                    *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                    *(undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20) = uVar9;
                    thunk_FUN_028d9024();
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_35b37f0
                              (lVar8,uVar9,
                               *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
                  }
                }
              }
              iVar13 = iVar13 + 1;
            } while (iVar13 < *(int *)(lVar7 + 0x18));
          }
          lVar7 = *(long *)puVar5;
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            lVar7 = *(long *)puVar5;
          }
          lVar8 = *(long *)(lVar7 + 0xb8);
          if (*(long *)(lVar8 + 0x18) != 0) {
            if (*(int *)(*(long *)(lVar8 + 0x18) + 0x18) == 0) {
              return 0;
            }
            if (*(int *)(lVar7 + 0xe0) == 0) {
              FUN_028c272c();
              lVar8 = *(long *)(*(long *)puVar5 + 0xb8);
            }
            uVar14 = *(undefined8 *)(lVar8 + 0x18);
                    /* try { // try from 02c63c58 to 02d63cef has its CatchHandler @ 02c643c0 */
            uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607fba8);
            System_Collections_Generic_List_object____ctor_35b30e4
                      (uVar9,uVar14,*(undefined8 *)PTR_DAT_0607fb98);
            return uVar9;
          }
        }
      }
    }
  }
LAB_02c63ca4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

