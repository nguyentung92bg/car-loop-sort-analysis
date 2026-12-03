/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$ComputeRandomPlacement
System_Int32_array* _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__ComputeRandomPlacement (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, int32_t n, System_Int32_array* sizes, System_Int32_array* origStarts, int32_t minLine, int32_t totalSlots, System_Collections_Generic_HashSet_int__o* pinnedLines, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$ComputeRandomPlacement
   System_Int32_array*
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__ComputeRandomPlacement
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, int32_t n,
   System_Int32_array* sizes, System_Int32_array* origStarts, int32_t minLine, int32_t totalSlots,
   System_Collections_Generic_HashSet_int__o* pinnedLines, const MethodInfo* method); */

long _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__ComputeRandomPlacement_2a22668
               (undefined8 param_1,uint param_2,long param_3,long param_4,int param_5,int param_6,
               long param_7)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  puVar3 = PTR_DAT_06074aa0;
  puVar2 = PTR_DAT_0606f970;
  if ((bRam000000000646e235 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079f18);
    FUN_028c25b8(PTR_DAT_06079f20);
    FUN_028c25b8(PTR_DAT_06079f28);
    FUN_028c25b8(PTR_DAT_06079ee8);
    FUN_028c25b8(PTR_DAT_06079f30);
    FUN_028c25b8(PTR_DAT_0606e818);
    FUN_028c25b8(PTR_DAT_0606f920);
    FUN_028c25b8(PTR_DAT_06079f38);
    FUN_028c25b8(PTR_DAT_06074aa0);
    FUN_028c25b8(PTR_DAT_06071140);
    FUN_028c25b8(PTR_DAT_0606f970);
    FUN_028c25b8(PTR_DAT_06079f40);
    bRam000000000646e235 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_int____ctor_358ad58(lVar5,param_2,*(undefined8 *)puVar3);
  puVar2 = PTR_DAT_0606f920;
  if (0 < (int)param_2) {
    if (lVar5 == 0) goto LAB_02b22a38;
    uVar12 = 0;
    do {
      lVar7 = *(long *)(lVar5 + 0x10);
      lVar8 = *(long *)puVar2;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
      if (lVar7 == 0) goto LAB_02b22a38;
      uVar4 = *(uint *)(lVar5 + 0x18);
      if (uVar4 < *(uint *)(lVar7 + 0x18)) {
        *(uint *)(lVar5 + 0x18) = uVar4 + 1;
        *(uint *)(lVar7 + (long)(int)uVar4 * 4 + 0x20) = uVar12;
      }
      else {
        System_Collections_Generic_List_int___AddWithResize_358b53c
                  (lVar5,uVar12,*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
      }
      uVar12 = uVar12 + 1;
    } while (param_2 != uVar12);
  }
  puVar2 = PTR_DAT_06079f40;
  lVar5 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__GetPermutations_2a2330c
                    (param_1,lVar5);
  _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__RandomizeList_object__32110a0
            (param_1,lVar5,*(undefined8 *)puVar2);
  puVar3 = PTR_DAT_06079ee8;
  puVar2 = PTR_DAT_06071140;
  if (param_7 == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = *(int *)(param_7 + 0x20);
  }
  if (lVar5 != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_98,lVar5,*(undefined8 *)PTR_DAT_06079f38);
    lStack_70 = lStack_88;
    iVar9 = param_6 + param_5 + iVar9;
    uStack_78 = uStack_90;
    uStack_80 = uStack_98;
LAB_02b2286c:
    do {
      uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_80,*(undefined8 *)PTR_DAT_06079f20);
      lVar5 = lStack_70;
      if ((uVar6 & 1) == 0) {
        lVar7 = 0;
        goto LAB_02b229f8;
      }
      iVar11 = param_5;
      if (param_7 != 0) {
        while (uVar6 = System_Collections_Generic_HashSet_int___Contains_4ace79c
                                 (param_7,iVar11,*(undefined8 *)puVar3), (uVar6 & 1) != 0) {
          iVar11 = iVar11 + 1;
        }
      }
      lVar7 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e818,param_2);
      if (0 < (int)param_2) {
        uVar12 = 0;
        do {
          if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar4 = System_Collections_Generic_List_int___get_Item_358b24c
                            (lVar5,uVar12,*(undefined8 *)puVar2);
          if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (*(uint *)(lVar7 + 0x18) <= uVar4) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          *(int *)(lVar7 + (long)(int)uVar4 * 4 + 0x20) = iVar11;
          if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (*(uint *)(param_3 + 0x18) <= uVar4) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          iVar10 = *(int *)(param_3 + (long)(int)uVar4 * 4 + 0x20);
          iVar1 = iVar10 + iVar11;
          iVar11 = iVar11 + 1;
          if (iVar11 < iVar1) {
            iVar10 = iVar10 + -1;
            do {
              if ((param_7 != 0) &&
                 (uVar6 = System_Collections_Generic_HashSet_int___Contains_4ace79c
                                    (param_7,iVar11,*(undefined8 *)puVar3), (uVar6 & 1) != 0))
              goto LAB_02b2286c;
              iVar10 = iVar10 + -1;
              iVar11 = iVar11 + 1;
            } while (iVar10 != 0);
          }
          iVar11 = iVar1;
          if (param_7 != 0) {
            while (uVar6 = System_Collections_Generic_HashSet_int___Contains_4ace79c
                                     (param_7,iVar11,*(undefined8 *)puVar3), (uVar6 & 1) != 0) {
              iVar11 = iVar11 + 1;
            }
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 != param_2);
        if (iVar11 <= iVar9) {
          if ((int)param_2 < 1) goto LAB_02b229f8;
          uVar12 = 0;
          while( true ) {
            if (*(uint *)(lVar7 + 0x18) <= uVar12) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if (*(uint *)(param_4 + 0x18) <= uVar12) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            if (*(int *)(lVar7 + (long)(int)uVar12 * 4 + 0x20) ==
                *(int *)(param_4 + (long)(int)uVar12 * 4 + 0x20)) break;
            uVar12 = uVar12 + 1;
            if (param_2 == uVar12) goto LAB_02b229f8;
          }
        }
        goto LAB_02b2286c;
      }
      if (iVar11 <= iVar9) {
LAB_02b229f8:
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_80,*(undefined8 *)PTR_DAT_06079f18);
        return lVar7;
      }
    } while( true );
  }
LAB_02b22a38:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

