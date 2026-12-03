/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$TryPlaceWithPriority
System_Int32_array* _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__TryPlaceWithPriority (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, int32_t n, System_Int32_array* sizes, System_Int32_array* origStarts, int32_t minLine, int32_t totalSlots, System_Collections_Generic_HashSet_int__o* pinnedLines, System_Collections_Generic_List_int__o* frontPriority, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$TryPlaceWithPriority
   System_Int32_array*
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__TryPlaceWithPriority
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, int32_t n,
   System_Int32_array* sizes, System_Int32_array* origStarts, int32_t minLine, int32_t totalSlots,
   System_Collections_Generic_HashSet_int__o* pinnedLines, System_Collections_Generic_List_int__o*
   frontPriority, const MethodInfo* method); */

long _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__TryPlaceWithPriority_2a22474
               (undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
               undefined4 param_5,undefined4 param_6,undefined8 param_7,long param_8)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  
  if ((bRam000000000646e231 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f920);
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_06071118);
    FUN_028c25b8(PTR_DAT_06071140);
    FUN_028c25b8(PTR_DAT_0606f970);
    bRam000000000646e231 = 1;
  }
  lVar5 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__TryPlaceWithPriorityList_2a22b08
                    (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  puVar3 = PTR_DAT_06071140;
  puVar2 = PTR_DAT_0606f920;
  if (lVar5 == 0) {
    if (param_8 == 0) {
LAB_02b22664:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (1 < *(int *)(param_8 + 0x18)) {
      iVar9 = 1;
      do {
        lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f970);
        System_Collections_Generic_List_int____ctor_358ace8(lVar5,*(undefined8 *)PTR_DAT_0606f978);
        if (0 < *(int *)(param_8 + 0x18) - iVar9) {
          iVar8 = 0;
          do {
            uVar4 = System_Collections_Generic_List_int___get_Item_358b24c
                              (param_8,iVar8,*(undefined8 *)puVar3);
            if (lVar5 == 0) goto LAB_02b22664;
            lVar6 = *(long *)(lVar5 + 0x10);
            lVar7 = *(long *)puVar2;
            *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
            if (lVar6 == 0) goto LAB_02b22664;
            uVar1 = *(uint *)(lVar5 + 0x18);
            if (uVar1 < *(uint *)(lVar6 + 0x18)) {
              *(uint *)(lVar5 + 0x18) = uVar1 + 1;
              *(undefined4 *)(lVar6 + (long)(int)uVar1 * 4 + 0x20) = uVar4;
            }
            else {
              System_Collections_Generic_List_int___AddWithResize_358b53c
                        (lVar5,uVar4,
                         *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(param_8 + 0x18) - iVar9);
        }
        lVar5 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__TryPlaceWithPriorityList_2a22b08
                          (param_1,param_2,param_3,param_4,param_5,param_6,param_7,lVar5);
        if (lVar5 != 0) {
          return lVar5;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(param_8 + 0x18));
    }
    lVar5 = 0;
  }
  return lVar5;
}

