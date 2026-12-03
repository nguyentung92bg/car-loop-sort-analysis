/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.VehicleSnapshotEncoder$$BuildHolderCells
System_Collections_Generic_List_HolderCellSnap__o* _Project_Scripts_Gameplay_BoardStateLogging_Capture_VehicleSnapshotEncoder__BuildHolderCells (_Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.BoardStateLogging.Capture.VehicleSnapshotEncoder$$BuildHolderCells
   System_Collections_Generic_List_HolderCellSnap__o*
   _Project_Scripts_Gameplay_BoardStateLogging_Capture_VehicleSnapshotEncoder__BuildHolderCells
   (_Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method); */

long _Project_Scripts_Gameplay_BoardStateLogging_Capture_VehicleSnapshotEncoder__BuildHolderCells_2b64e84
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  
                    /* try { // try from 02c64e88 to 02d64e9f has its CatchHandler @ 02c64f7c */
                    /* try { // try from 02c64ea0 to 02d64f6b has its CatchHandler @ 02c64b5c */
  if ((bRam000000000646eca3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fc60);
    FUN_028c25b8(PTR_DAT_0607fc68);
    FUN_028c25b8(PTR_DAT_0607fc70);
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_060721a8);
    FUN_028c25b8(PTR_DAT_0607fc78);
    bRam000000000646eca3 = 1;
  }
  if (param_1 == 0) {
LAB_02c6501c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar10 = *(long *)(param_1 + 0x58);
  if ((lVar10 == 0) || (iVar11 = *(int *)(lVar10 + 0x18), iVar11 == 0)) {
    lVar5 = 0;
  }
  else {
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607fc78);
    System_Collections_Generic_List_object____ctor_35b302c
              (lVar5,iVar11,*(undefined8 *)PTR_DAT_0607fc70);
    puVar4 = PTR_DAT_0607fc68;
    puVar3 = PTR_DAT_0607fc60;
    puVar2 = PTR_DAT_060721a8;
    if (0 < *(int *)(lVar10 + 0x18)) {
      iVar11 = 0;
      do {
        lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
        System_Object___ctor_4ef61b4(lVar6,0);
                    /* try { // try from 02c64f6c to 02d64f7b has its CatchHandler @ 02c64f7c */
        lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar10,iVar11,*(undefined8 *)puVar2);
                    /* catch() { ... } // from try @ 02c64e88 with catch @ 02c64f7c
                       catch() { ... } // from try @ 02c64f6c with catch @ 02c64f7c */
                    /* try { // try from 02c64f80 to 02d64f83 has its CatchHandler @ 02c64f8c */
                    /* try { // try from 02c64f84 to 02d64f8f has its CatchHandler @ 02c64b5c */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c64f80 with catch @ 02c64f8c
                        */
        if (((lVar7 == 0) || (lVar6 == 0)) ||
           (*(undefined4 *)(lVar6 + 0x10) = *(undefined4 *)(lVar7 + 0x10), lVar5 == 0))
        goto LAB_02c6501c;
        lVar7 = *(long *)(lVar5 + 0x10);
        lVar9 = *(long *)puVar4;
        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
        if (lVar7 == 0) goto LAB_02c6501c;
        uVar1 = *(uint *)(lVar5 + 0x18);
        if (uVar1 < *(uint *)(lVar7 + 0x18)) {
          *(uint *)(lVar5 + 0x18) = uVar1 + 1;
          plVar8 = (long *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
          *plVar8 = lVar6;
          thunk_FUN_028d9024(plVar8,lVar6);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar5,lVar6,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < *(int *)(lVar10 + 0x18));
    }
  }
  return lVar5;
}

