/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$ComputeShufflePlacement
System_Int32_array* _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__ComputeShufflePlacement (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, System_Collections_Generic_List_Shuffle_LineGroup__o* groups, int32_t totalSlots, System_Collections_Generic_HashSet_int__o* pinnedLines, System_Collections_Generic_List_int__o* frontPriority, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$ComputeShufflePlacement
   System_Int32_array*
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__ComputeShufflePlacement
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this,
   System_Collections_Generic_List_Shuffle_LineGroup__o* groups, int32_t totalSlots,
   System_Collections_Generic_HashSet_int__o* pinnedLines, System_Collections_Generic_List_int__o*
   frontPriority, const MethodInfo* method); */

long _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__ComputeShufflePlacement_2a22290
               (undefined8 param_1,long param_2,int param_3,long param_4,long param_5)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  undefined4 extraout_var;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  int iVar16;
  uint uVar17;
  ulong uVar18;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  int iStack_64;
  
  if ((bRam000000000646e230 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e818);
    FUN_028c25b8(PTR_DAT_06079ef0);
    FUN_028c25b8(PTR_DAT_06071118);
    FUN_028c25b8(PTR_DAT_06079ef8);
    bRam000000000646e230 = 1;
  }
  puVar3 = PTR_DAT_0606e818;
  if (param_2 == 0) {
LAB_02b2246c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar2 = *(uint *)(param_2 + 0x18);
  uVar15 = (ulong)uVar2;
  lStack_70 = param_1;
  iStack_64 = param_3;
  lVar8 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e818,uVar15);
  lVar9 = FUN_028c269c(*(undefined8 *)puVar3,uVar15);
  puVar3 = PTR_DAT_06079ef8;
  if ((int)uVar2 < 1) {
    iVar6 = 0x7fffffff;
  }
  else {
    uVar18 = 0;
    iVar16 = 0x7fffffff;
    do {
      System_Collections_Generic_List_Shuffle_LineGroup___get_Item_36c1bd8
                (param_2,uVar18 & 0xffffffff,*(undefined8 *)puVar3);
      if (lVar8 == 0) goto LAB_02b2246c;
      if (*(uint *)(lVar8 + 0x18) <= uVar18) {
LAB_02b22470:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      *(undefined4 *)(lVar8 + 0x20 + uVar18 * 4) = extraout_var;
      iVar6 = System_Collections_Generic_List_Shuffle_LineGroup___get_Item_36c1bd8
                        (param_2,uVar18 & 0xffffffff,*(undefined8 *)puVar3);
      if (lVar9 == 0) goto LAB_02b2246c;
      if (*(uint *)(lVar9 + 0x18) <= uVar18) goto LAB_02b22470;
      *(int *)(lVar9 + 0x20 + uVar18 * 4) = iVar6;
      uVar18 = uVar18 + 1;
      if (iVar16 <= iVar6) {
        iVar6 = iVar16;
      }
      iVar16 = iVar6;
    } while (uVar15 != uVar18);
  }
  iVar16 = iStack_64;
  lVar5 = lStack_70;
  if (((param_5 != 0) && (0 < *(int *)(param_5 + 0x18))) &&
     (lVar10 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__TryPlaceWithPriority_2a22474
                         (lStack_70,uVar2,lVar8,lVar9,iVar6,iStack_64,param_4,param_5), lVar10 != 0)
     ) {
    return lVar10;
  }
  puVar4 = PTR_DAT_06074aa0;
  puVar3 = PTR_DAT_0606f970;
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
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_int____ctor_358ad58(lVar10,uVar2,*(undefined8 *)puVar4);
  puVar3 = PTR_DAT_0606f920;
  if (0 < (int)uVar2) {
    if (lVar10 == 0) goto LAB_02b22a38;
    uVar17 = 0;
    do {
      lVar11 = *(long *)(lVar10 + 0x10);
      lVar12 = *(long *)puVar3;
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
      if (lVar11 == 0) goto LAB_02b22a38;
      uVar7 = *(uint *)(lVar10 + 0x18);
      if (uVar7 < *(uint *)(lVar11 + 0x18)) {
        *(uint *)(lVar10 + 0x18) = uVar7 + 1;
        *(uint *)(lVar11 + (long)(int)uVar7 * 4 + 0x20) = uVar17;
      }
      else {
        System_Collections_Generic_List_int___AddWithResize_358b53c
                  (lVar10,uVar17,*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70))
        ;
      }
      uVar17 = uVar17 + 1;
    } while (uVar2 != uVar17);
  }
  puVar3 = PTR_DAT_06079f40;
  lVar10 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__GetPermutations_2a2330c
                     (lVar5,lVar10);
  _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__RandomizeList_object__32110a0
            (lVar5,lVar10,*(undefined8 *)puVar3);
  puVar4 = PTR_DAT_06079ee8;
  puVar3 = PTR_DAT_06071140;
  if (param_4 == 0) {
    iVar13 = 0;
  }
  else {
    iVar13 = *(int *)(param_4 + 0x20);
  }
  if (lVar10 != 0) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_98,lVar10,*(undefined8 *)PTR_DAT_06079f38);
    lStack_70 = lStack_88;
    iVar13 = iVar16 + iVar6 + iVar13;
    uStack_78 = uStack_90;
    uStack_80 = uStack_98;
LAB_02b2286c:
    do {
      uVar15 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                         (&uStack_80,*(undefined8 *)PTR_DAT_06079f20);
      lVar5 = lStack_70;
      if ((uVar15 & 1) == 0) {
        lVar10 = 0;
        goto LAB_02b229f8;
      }
      iVar16 = iVar6;
      if (param_4 != 0) {
        while (uVar15 = System_Collections_Generic_HashSet_int___Contains_4ace79c
                                  (param_4,iVar16,*(undefined8 *)puVar4), (uVar15 & 1) != 0) {
          iVar16 = iVar16 + 1;
        }
      }
      lVar10 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e818,uVar2);
      if (0 < (int)uVar2) {
        uVar17 = 0;
        do {
          if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar7 = System_Collections_Generic_List_int___get_Item_358b24c
                            (lVar5,uVar17,*(undefined8 *)puVar3);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (*(uint *)(lVar10 + 0x18) <= uVar7) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          *(int *)(lVar10 + (long)(int)uVar7 * 4 + 0x20) = iVar16;
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (*(uint *)(lVar8 + 0x18) <= uVar7) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          iVar14 = *(int *)(lVar8 + (long)(int)uVar7 * 4 + 0x20);
          iVar1 = iVar14 + iVar16;
          iVar16 = iVar16 + 1;
          if (iVar16 < iVar1) {
            iVar14 = iVar14 + -1;
            do {
              if ((param_4 != 0) &&
                 (uVar15 = System_Collections_Generic_HashSet_int___Contains_4ace79c
                                     (param_4,iVar16,*(undefined8 *)puVar4), (uVar15 & 1) != 0))
              goto LAB_02b2286c;
              iVar14 = iVar14 + -1;
              iVar16 = iVar16 + 1;
            } while (iVar14 != 0);
          }
          iVar16 = iVar1;
          if (param_4 != 0) {
            while (uVar15 = System_Collections_Generic_HashSet_int___Contains_4ace79c
                                      (param_4,iVar16,*(undefined8 *)puVar4), (uVar15 & 1) != 0) {
              iVar16 = iVar16 + 1;
            }
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 != uVar2);
        if (iVar16 <= iVar13) {
          if ((int)uVar2 < 1) goto LAB_02b229f8;
          uVar17 = 0;
          while( true ) {
            if (*(uint *)(lVar10 + 0x18) <= uVar17) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if (*(uint *)(lVar9 + 0x18) <= uVar17) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            if (*(int *)(lVar10 + (long)(int)uVar17 * 4 + 0x20) ==
                *(int *)(lVar9 + (long)(int)uVar17 * 4 + 0x20)) break;
            uVar17 = uVar17 + 1;
            if (uVar2 == uVar17) goto LAB_02b229f8;
          }
        }
        goto LAB_02b2286c;
      }
      if (iVar16 <= iVar13) {
LAB_02b229f8:
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_80,*(undefined8 *)PTR_DAT_06079f18);
        return lVar10;
      }
    } while( true );
  }
LAB_02b22a38:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

