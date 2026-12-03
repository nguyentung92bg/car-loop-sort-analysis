/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$Permute
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__Permute (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, System_Collections_Generic_List_int__o* items, int32_t start, System_Collections_Generic_List_List_int___o* result, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$Permute
   void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__Permute
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this,
   System_Collections_Generic_List_int__o* items, int32_t start,
   System_Collections_Generic_List_List_int___o* result, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__Permute_2a23468
               (undefined8 param_1,long param_2,int param_3,long param_4)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  
  if ((bRam000000000646e234 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060710c8);
    FUN_028c25b8(PTR_DAT_06071d00);
    FUN_028c25b8(PTR_DAT_06071118);
    FUN_028c25b8(PTR_DAT_06071140);
    FUN_028c25b8(PTR_DAT_06079f50);
    FUN_028c25b8(PTR_DAT_0606f970);
                    /* try { // try from 02b234e8 to 02c234ef has its CatchHandler @ 02b23628 */
    bRam000000000646e234 = 1;
  }
  puVar6 = PTR_DAT_06079f50;
  puVar5 = PTR_DAT_06071140;
  if (param_2 != 0) {
    if (param_3 < *(int *)(param_2 + 0x18)) {
      iVar13 = param_3;
      do {
        uVar7 = System_Collections_Generic_List_int___get_Item_358b24c
                          (param_2,iVar13,*(undefined8 *)puVar5);
        uVar8 = System_Collections_Generic_List_int___get_Item_358b24c
                          (param_2,param_3,*(undefined8 *)puVar5);
                    /* try { // try from 02b2353c to 02c23563 has its CatchHandler @ 02b2363c */
        System_Collections_Generic_List_int___set_Item_358b2a0
                  (param_2,param_3,uVar7,*(undefined8 *)puVar6);
        System_Collections_Generic_List_int___set_Item_358b2a0
                  (param_2,iVar13,uVar8,*(undefined8 *)puVar6);
                    /* try { // try from 02b23564 to 02c235df has its CatchHandler @ 02b23214 */
        _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__Permute_2a23468
                  (param_1,param_2,param_3 + 1,param_4);
        uVar7 = System_Collections_Generic_List_int___get_Item_358b24c
                          (param_2,iVar13,*(undefined8 *)puVar5);
        uVar8 = System_Collections_Generic_List_int___get_Item_358b24c
                          (param_2,param_3,*(undefined8 *)puVar5);
        System_Collections_Generic_List_int___set_Item_358b2a0
                  (param_2,param_3,uVar7,*(undefined8 *)puVar6);
        System_Collections_Generic_List_int___set_Item_358b2a0
                  (param_2,iVar13,uVar8,*(undefined8 *)puVar6);
        iVar13 = iVar13 + 1;
      } while (iVar13 < *(int *)(param_2 + 0x18));
                    /* try { // try from 02b235e0 to 02c235e3 has its CatchHandler @ 02b23638 */
                    /* try { // try from 02b235e4 to 02c235eb has its CatchHandler @ 02b2363c */
                    /* try { // try from 02b235ec to 02c235ef has its CatchHandler @ 02b23620 */
                    /* try { // try from 02b235f0 to 02c235f3 has its CatchHandler @ 02b23628 */
      return;
    }
                    /* catch() { ... } // from try @ 02b23368 with catch @ 02b235f4
                       try { // try from 02b235f4 to 02c23663 has its CatchHandler @ 02b23214 */
                    /* catch() { ... } // from try @ 02b232ec with catch @ 02b235f8 */
                    /* catch() { ... } // from try @ 02b23410 with catch @ 02b235fc */
                    /* catch() { ... } // from try @ 02b233f8 with catch @ 02b23600 */
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f970);
                    /* catch() { ... } // from try @ 02b233dc with catch @ 02b23610 */
                    /* catch() { ... } // from try @ 02b23388 with catch @ 02b23614 */
                    /* catch() { ... } // from try @ 02b2336c with catch @ 02b23618 */
    System_Collections_Generic_List_int____ctor_358ae10
              (uVar9,param_2,*(undefined8 *)PTR_DAT_06071d00);
                    /* catch() { ... } // from try @ 02b23348 with catch @ 02b2361c */
    if (param_4 != 0) {
                    /* catch() { ... } // from try @ 02b235ec with catch @ 02b23620 */
                    /* catch() { ... } // from try @ 02b233b4 with catch @ 02b23624 */
                    /* catch() { ... } // from try @ 02b234e8 with catch @ 02b23628
                       catch() { ... } // from try @ 02b235f0 with catch @ 02b23628 */
                    /* catch() { ... } // from try @ 02b23320 with catch @ 02b2362c */
      lVar11 = *(long *)(param_4 + 0x10);
                    /* catch() { ... } // from try @ 02b232f0 with catch @ 02b23630 */
      lVar12 = *(long *)PTR_DAT_060710c8;
                    /* catch() { ... } // from try @ 02b232c8 with catch @ 02b23634 */
                    /* catch() { ... } // from try @ 02b235e0 with catch @ 02b23638 */
      *(int *)(param_4 + 0x1c) = *(int *)(param_4 + 0x1c) + 1;
                    /* catch() { ... } // from try @ 02b2353c with catch @ 02b2363c
                       catch() { ... } // from try @ 02b235e4 with catch @ 02b2363c */
      if (lVar11 != 0) {
        uVar2 = *(uint *)(param_4 + 0x18);
                    /* catch() { ... } // from try @ 02b23458 with catch @ 02b23648 */
        if (uVar2 < *(uint *)(lVar11 + 0x18)) {
          *(uint *)(param_4 + 0x18) = uVar2 + 1;
          puVar10 = (undefined8 *)(lVar11 + (long)(int)uVar2 * 8 + 0x20);
          *puVar10 = uVar9;
                    /* try { // try from 02b23664 to 02c23667 has its CatchHandler @ 02b2375c */
        }
        else {
          uVar2 = *(uint *)(param_4 + 0x18);
          System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                    (param_4,uVar2 + 1,
                     *(undefined8 *)
                      (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) +
                                                    0x70) + 0x20) + 0xc0) + 0x78));
          lVar11 = *(long *)(param_4 + 0x10);
          *(uint *)(param_4 + 0x18) = uVar2 + 1;
          if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (*(uint *)(lVar11 + 0x18) <= uVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          puVar10 = (undefined8 *)(lVar11 + (long)(int)uVar2 * 8 + 0x20);
          *puVar10 = uVar9;
        }
        if (iRam0000000006698fc8 != 0) {
          puVar1 = (ulong *)(((ulong)puVar10 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar4) {
              *puVar1 = *puVar1 | 1L << ((ulong)puVar10 >> 0xc & 0x3f);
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

