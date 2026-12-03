/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$CollectVehiclesAtCell
System_Collections_Generic_List_VehicleSnap__o* _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__CollectVehiclesAtCell (int32_t cellIndex, System_Collections_Generic_List_CheckPoint__o* checkPoints, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.BoardStateLogging.Capture.BoardSnapshotBuilder$$CollectVehiclesAtCell
   System_Collections_Generic_List_VehicleSnap__o*
   _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__CollectVehiclesAtCell
   (int32_t cellIndex, System_Collections_Generic_List_CheckPoint__o* checkPoints, const MethodInfo*
   method); */

undefined8
_Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__CollectVehiclesAtCell_2b63704
          (uint param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar2 = PTR_DAT_0607f870;
                    /* try { // try from 02c63714 to 02d6371b has its CatchHandler @ 02c637dc */
  if ((bRam000000000646ec98 & 1) == 0) {
                    /* try { // try from 02c6372c to 02d63737 has its CatchHandler @ 02c637d8 */
    FUN_028c25b8(PTR_DAT_0607f870);
    FUN_028c25b8(PTR_DAT_06075958);
                    /* try { // try from 02c6374c to 02d63757 has its CatchHandler @ 02c6381c */
    FUN_028c25b8(PTR_DAT_0607fb60);
    FUN_028c25b8(PTR_DAT_0607fb68);
    FUN_028c25b8(PTR_DAT_0607fb70);
                    /* try { // try from 02c6376c to 02d63773 has its CatchHandler @ 02c637cc */
    FUN_028c25b8(PTR_DAT_06073440);
    FUN_028c25b8(PTR_DAT_060734b0);
                    /* try { // try from 02c63784 to 02d6378f has its CatchHandler @ 02c637c8 */
    FUN_028c25b8(PTR_DAT_060734b8);
                    /* try { // try from 02c63794 to 02d63797 has its CatchHandler @ 02c63820 */
    FUN_028c25b8(PTR_DAT_06073448);
                    /* try { // try from 02c63798 to 02d637a3 has its CatchHandler @ 02c6382c */
    FUN_028c25b8(PTR_DAT_0607fb78);
                    /* try { // try from 02c637a4 to 02d637a7 has its CatchHandler @ 02c63808 */
                    /* try { // try from 02c637a8 to 02d637ab has its CatchHandler @ 02c63800 */
    bRam000000000646ec98 = 1;
  }
                    /* try { // try from 02c637ac to 02d637af has its CatchHandler @ 02c637fc */
  lVar4 = *(long *)puVar2;
                    /* try { // try from 02c637b0 to 02d637bb has its CatchHandler @ 02c6382c */
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
                    /* try { // try from 02c637bc to 02d637bf has its CatchHandler @ 02c637f4 */
    lVar4 = *(long *)puVar2;
  }
                    /* try { // try from 02c637c0 to 02d637c3 has its CatchHandler @ 02c637ec */
                    /* try { // try from 02c637c4 to 02d637c7 has its CatchHandler @ 02c63818 */
                    /* catch() { ... } // from try @ 02c63784 with catch @ 02c637c8
                       try { // try from 02c637c8 to 02d63843 has its CatchHandler @ 02c630f4 */
  if (**(long **)(lVar4 + 0xb8) != 0) {
                    /* catch() { ... } // from try @ 02c6376c with catch @ 02c637cc */
                    /* catch() { ... } // from try @ 02c63350 with catch @ 02c637d0 */
                    /* catch() { ... } // from try @ 02c632ac with catch @ 02c637d4 */
                    /* catch() { ... } // from try @ 02c6372c with catch @ 02c637d8 */
    System_Collections_Generic_HashSet_object___Clear_4ad4094
              (**(long **)(lVar4 + 0xb8),*(undefined8 *)PTR_DAT_06075958);
                    /* catch() { ... } // from try @ 02c63714 with catch @ 02c637dc */
                    /* catch() { ... } // from try @ 02c634d4 with catch @ 02c637e0 */
                    /* catch() { ... } // from try @ 02c63358 with catch @ 02c637e4 */
    lVar4 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
                    /* catch() { ... } // from try @ 02c6331c with catch @ 02c637e8 */
    if (lVar4 != 0) {
                    /* catch() { ... } // from try @ 02c637c0 with catch @ 02c637ec */
      iVar6 = *(int *)(lVar4 + 0x18);
                    /* catch() { ... } // from try @ 02c632e4 with catch @ 02c637f0 */
                    /* catch() { ... } // from try @ 02c637bc with catch @ 02c637f4 */
                    /* catch() { ... } // from try @ 02c632c8 with catch @ 02c637f8 */
      *(undefined4 *)(lVar4 + 0x18) = 0;
      *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
                    /* catch() { ... } // from try @ 02c637ac with catch @ 02c637fc */
      if (0 < iVar6) {
                    /* catch() { ... } // from try @ 02c637a8 with catch @ 02c63800 */
                    /* catch() { ... } // from try @ 02c63274 with catch @ 02c63804 */
                    /* catch() { ... } // from try @ 02c637a4 with catch @ 02c63808 */
                    /* catch() { ... } // from try @ 02c634dc with catch @ 02c6380c */
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar4 + 0x10),0,iVar6,0);
      }
                    /* catch() { ... } // from try @ 02c63498 with catch @ 02c63810 */
      if (param_2 != 0) {
                    /* catch() { ... } // from try @ 02c63450 with catch @ 02c63814 */
                    /* catch() { ... } // from try @ 02c63308 with catch @ 02c63818
                       catch() { ... } // from try @ 02c637c4 with catch @ 02c63818 */
                    /* catch() { ... } // from try @ 02c63378 with catch @ 02c6381c
                       catch() { ... } // from try @ 02c6374c with catch @ 02c6381c */
        if ((int)param_1 < *(int *)(param_2 + 0x18)) {
                    /* catch() { ... } // from try @ 02c63794 with catch @ 02c63820 */
                    /* catch() { ... } // from try @ 02c634fc with catch @ 02c63824 */
                    /* catch() { ... } // from try @ 02c631e8 with catch @ 02c63828
                       catch() { ... } // from try @ 02c63424 with catch @ 02c63828
                       catch() { ... } // from try @ 02c635bc with catch @ 02c63828 */
                    /* catch() { ... } // from try @ 02c63470 with catch @ 02c6382c
                       catch() { ... } // from try @ 02c63798 with catch @ 02c6382c
                       catch() { ... } // from try @ 02c637b0 with catch @ 02c6382c */
          lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                            (param_2,param_1,*(undefined8 *)PTR_DAT_06073448);
          if (lVar4 == 0) goto LAB_02c63970;
          uVar7 = *(undefined8 *)(lVar4 + 0x20);
                    /* try { // try from 02c63844 to 02d6385b has its CatchHandler @ 02c63948 */
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar2);
          }
          _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__TryAddVehicle_2b63f24
                    (uVar7);
        }
                    /* try { // try from 02c6385c to 02d63937 has its CatchHandler @ 02c630f4 */
        lVar4 = *(long *)puVar2;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar2;
        }
        puVar1 = PTR_DAT_060734b8;
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x28);
        if (lVar4 != 0) {
          if (*(uint *)(lVar4 + 0x18) <= param_1) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          lVar4 = *(long *)(lVar4 + (long)(int)param_1 * 8 + 0x20);
          if (lVar4 != 0) {
            if (0 < *(int *)(lVar4 + 0x18)) {
              iVar6 = 0;
              do {
                uVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                                  (lVar4,iVar6,*(undefined8 *)puVar1);
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar2);
                }
                _Project_Scripts_Gameplay_BoardStateLogging_Capture_BoardSnapshotBuilder__TryAddVehicle_2b63f24
                          (uVar7);
                iVar6 = iVar6 + 1;
              } while (iVar6 < *(int *)(lVar4 + 0x18));
            }
            lVar4 = *(long *)puVar2;
            if (*(int *)(lVar4 + 0xe0) == 0) {
              FUN_028c272c();
              lVar4 = *(long *)puVar2;
            }
            puVar3 = PTR_DAT_0607fb78;
            puVar1 = PTR_DAT_0607fb68;
            lVar5 = *(long *)(lVar4 + 0xb8);
            if (*(long *)(lVar5 + 0x10) != 0) {
              if (*(int *)(*(long *)(lVar5 + 0x10) + 0x18) == 0) {
                    /* catch() { ... } // from try @ 02c6394c with catch @ 02c63958 */
                uVar7 = 0;
              }
              else {
                if (*(int *)(lVar4 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar5 = *(long *)(*(long *)puVar2 + 0xb8);
                }
                    /* try { // try from 02c63938 to 02d63947 has its CatchHandler @ 02c63948 */
                uVar8 = *(undefined8 *)(lVar5 + 0x10);
                uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    /* catch() { ... } // from try @ 02c63844 with catch @ 02c63948
                       catch() { ... } // from try @ 02c63938 with catch @ 02c63948 */
                    /* try { // try from 02c6394c to 02d6394f has its CatchHandler @ 02c63958 */
                    /* try { // try from 02c63950 to 02d6395b has its CatchHandler @ 02c630f4 */
                System_Collections_Generic_List_object____ctor_35b30e4
                          (uVar7,uVar8,*(undefined8 *)puVar1);
              }
                    /* try { // try from 02c63968 to 02d63a73 has its CatchHandler @ 02c63968
                       catch() { ... } // from try @ 02c63968 with catch @ 02c63968
                       catch() { ... } // from try @ 02c641a4 with catch @ 02c63968
                       catch() { ... } // from try @ 02c642fc with catch @ 02c63968
                       catch() { ... } // from try @ 02c643f8 with catch @ 02c63968
                       catch() { ... } // from try @ 02c644ec with catch @ 02c63968 */
              return uVar7;
            }
          }
        }
      }
    }
  }
LAB_02c63970:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

