/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$TryPlaceWithPriorityList
System_Int32_array* _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__TryPlaceWithPriorityList (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, int32_t n, System_Int32_array* sizes, System_Int32_array* origStarts, int32_t minLine, int32_t totalSlots, System_Collections_Generic_HashSet_int__o* pinnedLines, System_Collections_Generic_List_int__o* priority, int32_t skipLevel, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b23000) */
/* WARNING: Removing unreachable block (ram,0x02b23234) */
/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$TryPlaceWithPriorityList
   System_Int32_array*
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__TryPlaceWithPriorityList
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, int32_t n,
   System_Int32_array* sizes, System_Int32_array* origStarts, int32_t minLine, int32_t totalSlots,
   System_Collections_Generic_HashSet_int__o* pinnedLines, System_Collections_Generic_List_int__o*
   priority, int32_t skipLevel, const MethodInfo* method); */

long _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__TryPlaceWithPriorityList_2a22b08
               (undefined8 param_1,uint param_2,long param_3,long param_4,int param_5,int param_6,
               long param_7,long param_8)

{
  bool bVar1;
  bool bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  long lStack_f0;
  int iStack_d4;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  puVar3 = PTR_DAT_06070eb0;
  puVar4 = PTR_DAT_06070ea8;
  if ((bRam000000000646e232 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079f48);
    FUN_028c25b8(PTR_DAT_06070eb0);
    FUN_028c25b8(PTR_DAT_06070df8);
    FUN_028c25b8(PTR_DAT_06070ea8);
    FUN_028c25b8(PTR_DAT_0606eda8);
    FUN_028c25b8(PTR_DAT_06079f18);
    FUN_028c25b8(PTR_DAT_0606edb0);
    FUN_028c25b8(PTR_DAT_06079f20);
    FUN_028c25b8(PTR_DAT_06079f28);
    FUN_028c25b8(PTR_DAT_0606edb8);
                    /* try { // try from 02b22bd8 to 02c22c5f has its CatchHandler @ 02b22bd8
                       catch() { ... } // from try @ 02b22bd8 with catch @ 02b22bd8
                       catch() { ... } // from try @ 02b22d6c with catch @ 02b22bd8
                       catch() { ... } // from try @ 02b22da4 with catch @ 02b22bd8
                       catch() { ... } // from try @ 02b22dfc with catch @ 02b22bd8
                       catch() { ... } // from try @ 02b22e4c with catch @ 02b22bd8 */
    FUN_028c25b8(PTR_DAT_06079ee8);
    FUN_028c25b8(PTR_DAT_06079f30);
    FUN_028c25b8(PTR_DAT_0606e818);
    FUN_028c25b8(PTR_DAT_0606f920);
    FUN_028c25b8(PTR_DAT_06079f38);
    FUN_028c25b8(PTR_DAT_0606edc0);
    FUN_028c25b8(PTR_DAT_06074aa0);
    FUN_028c25b8(PTR_DAT_06071118);
    FUN_028c25b8(PTR_DAT_06071140);
    FUN_028c25b8(PTR_DAT_0606f970);
    FUN_028c25b8(PTR_DAT_06079f40);
                    /* try { // try from 02b22c60 to 02c22c63 has its CatchHandler @ 02b22dcc */
    bRam000000000646e232 = 1;
  }
                    /* try { // try from 02b22c64 to 02c22c6b has its CatchHandler @ 02b22dc4 */
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
                    /* try { // try from 02b22c70 to 02c22c7b has its CatchHandler @ 02b22dc0 */
  uStack_a0 = 0;
  uStack_98 = 0;
  lStack_90 = 0;
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* try { // try from 02b22c80 to 02c22c8b has its CatchHandler @ 02b22dbc */
  System_Collections_Generic_Dictionary_int__int____ctor_46bebe4(lVar10,*(undefined8 *)puVar3);
  puVar4 = PTR_DAT_06070df8;
  if (param_8 != 0) {
    if (0 < *(int *)(param_8 + 0x18)) {
      iVar9 = 0;
      iVar15 = 0;
      do {
                    /* try { // try from 02b22cac to 02c22cb7 has its CatchHandler @ 02b22db8 */
        uVar6 = System_Collections_Generic_List_int___get_Item_358b24c
                          (param_8,iVar15,*(undefined8 *)PTR_DAT_06071140);
        if (lVar10 == 0) goto LAB_02b231c8;
                    /* try { // try from 02b22cd0 to 02c22cdb has its CatchHandler @ 02b22dcc */
        System_Collections_Generic_Dictionary_int__int___set_Item_46bf9b4
                  (lVar10,uVar6,iVar9 + *(int *)(param_8 + 0x18),*(undefined8 *)puVar4);
        iVar15 = iVar15 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar15 < *(int *)(param_8 + 0x18));
    }
    puVar4 = PTR_DAT_06074aa0;
    lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f970);
    System_Collections_Generic_List_int____ctor_358ad58(lVar11,param_2,*(undefined8 *)puVar4);
    puVar4 = PTR_DAT_0606f920;
    if (0 < (int)param_2) {
      if (lVar11 == 0) goto LAB_02b231c8;
      uVar8 = 0;
      do {
                    /* try { // try from 02b22d38 to 02c22d3f has its CatchHandler @ 02b22da8 */
        lVar13 = *(long *)(lVar11 + 0x10);
        lVar14 = *(long *)puVar4;
        *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
        if (lVar13 == 0) goto LAB_02b231c8;
        uVar7 = *(uint *)(lVar11 + 0x18);
        if (uVar7 < *(uint *)(lVar13 + 0x18)) {
                    /* try { // try from 02b22d60 to 02c22d6b has its CatchHandler @ 02b22db4 */
          *(uint *)(lVar11 + 0x18) = uVar7 + 1;
                    /* try { // try from 02b22d6c to 02c22d8f has its CatchHandler @ 02b22bd8 */
          *(uint *)(lVar13 + (long)(int)uVar7 * 4 + 0x20) = uVar8;
        }
        else {
          System_Collections_Generic_List_int___AddWithResize_358b53c
                    (lVar11,uVar8,*(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70)
                    );
        }
        uVar8 = uVar8 + 1;
                    /* try { // try from 02b22d90 to 02c22d93 has its CatchHandler @ 02b22dc8 */
                    /* try { // try from 02b22d94 to 02c22d97 has its CatchHandler @ 02b22db0 */
      } while (param_2 != uVar8);
    }
                    /* try { // try from 02b22d98 to 02c22d9b has its CatchHandler @ 02b22dac */
    puVar4 = PTR_DAT_06079f40;
                    /* try { // try from 02b22d9c to 02c22d9f has its CatchHandler @ 02b22da4 */
                    /* try { // try from 02b22da0 to 02c22da3 has its CatchHandler @ 02b22db4 */
                    /* catch() { ... } // from try @ 02b22d9c with catch @ 02b22da4
                       try { // try from 02b22da4 to 02c22de3 has its CatchHandler @ 02b22bd8 */
                    /* catch() { ... } // from try @ 02b22d38 with catch @ 02b22da8 */
    lVar11 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__GetPermutations_2a2330c
                       (param_1,lVar11);
                    /* catch() { ... } // from try @ 02b22d98 with catch @ 02b22dac */
                    /* catch() { ... } // from try @ 02b22d94 with catch @ 02b22db0 */
                    /* catch() { ... } // from try @ 02b22d60 with catch @ 02b22db4
                       catch() { ... } // from try @ 02b22da0 with catch @ 02b22db4 */
                    /* catch() { ... } // from try @ 02b22cac with catch @ 02b22db8 */
                    /* catch() { ... } // from try @ 02b22c80 with catch @ 02b22dbc */
    _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__RandomizeList_object__32110a0
              (param_1,lVar11,*(undefined8 *)puVar4);
    puVar4 = PTR_DAT_06079ee8;
                    /* catch() { ... } // from try @ 02b22c70 with catch @ 02b22dc0 */
    if (param_7 == 0) {
      iVar15 = 0;
    }
    else {
                    /* catch() { ... } // from try @ 02b22c64 with catch @ 02b22dc4 */
      iVar15 = *(int *)(param_7 + 0x20);
                    /* catch() { ... } // from try @ 02b22d90 with catch @ 02b22dc8 */
    }
    if (lVar11 != 0) {
                    /* catch() { ... } // from try @ 02b22c60 with catch @ 02b22dcc
                       catch() { ... } // from try @ 02b22cd0 with catch @ 02b22dcc */
                    /* try { // try from 02b22de4 to 02c22dfb has its CatchHandler @ 02b22e44 */
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_b8,lVar11,*(undefined8 *)PTR_DAT_06079f38);
                    /* try { // try from 02b22dfc to 02c22e33 has its CatchHandler @ 02b22bd8 */
      lStack_70 = lStack_a8;
      lStack_f0 = 0;
      uStack_78 = uStack_b0;
      uStack_80 = uStack_b8;
      bVar2 = false;
      iStack_d4 = -1;
LAB_02b22e24:
      do {
        do {
                    /* try { // try from 02b22e34 to 02c22e43 has its CatchHandler @ 02b22e44 */
          uVar12 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_80,*(undefined8 *)PTR_DAT_06079f20);
          lVar11 = lStack_70;
          if ((uVar12 & 1) == 0) {
                    /* try { // try from 02b23194 to 02c231ab has its CatchHandler @ 02b231f4 */
            System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                      (&uStack_80,*(undefined8 *)PTR_DAT_06079f18);
                    /* try { // try from 02b231ac to 02c231e3 has its CatchHandler @ 02b22e64 */
            return lStack_f0;
          }
                    /* catch() { ... } // from try @ 02b22de4 with catch @ 02b22e44
                       catch() { ... } // from try @ 02b22e34 with catch @ 02b22e44 */
          iVar9 = param_5;
          if (param_7 != 0) {
                    /* try { // try from 02b22e48 to 02c22e4b has its CatchHandler @ 02b22e54 */
                    /* try { // try from 02b22e4c to 02c22e57 has its CatchHandler @ 02b22bd8 */
                    /* catch() { ... } // from try @ 02b22e48 with catch @ 02b22e54 */
            while (uVar12 = System_Collections_Generic_HashSet_int___Contains_4ace79c
                                      (param_7,iVar9,*(undefined8 *)puVar4), (uVar12 & 1) != 0) {
              iVar9 = iVar9 + 1;
            }
          }
                    /* try { // try from 02b22e64 to 02c22f33 has its CatchHandler @ 02b22e64
                       catch() { ... } // from try @ 02b22e64 with catch @ 02b22e64
                       catch() { ... } // from try @ 02b23094 with catch @ 02b22e64
                       catch() { ... } // from try @ 02b23148 with catch @ 02b22e64
                       catch() { ... } // from try @ 02b231ac with catch @ 02b22e64
                       catch() { ... } // from try @ 02b231fc with catch @ 02b22e64 */
          lVar13 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e818,param_2);
          if (0 < (int)param_2) {
            uVar8 = 0;
            do {
              if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              uVar7 = System_Collections_Generic_List_int___get_Item_358b24c
                                (lVar11,uVar8,*(undefined8 *)PTR_DAT_06071140);
              if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if (*(uint *)(lVar13 + 0x18) <= uVar7) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              *(int *)(lVar13 + (long)(int)uVar7 * 4 + 0x20) = iVar9;
              if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if (*(uint *)(param_3 + 0x18) <= uVar7) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              iVar16 = *(int *)(param_3 + (long)(int)uVar7 * 4 + 0x20);
              iVar17 = iVar16 + iVar9;
              iVar9 = iVar9 + 1;
              if (iVar9 < iVar17) {
                iVar16 = iVar16 + -1;
                do {
                  if ((param_7 != 0) &&
                     (uVar12 = System_Collections_Generic_HashSet_int___Contains_4ace79c
                                         (param_7,iVar9,*(undefined8 *)puVar4), (uVar12 & 1) != 0))
                  goto LAB_02b22e24;
                  iVar16 = iVar16 + -1;
                  iVar9 = iVar9 + 1;
                } while (iVar16 != 0);
              }
              iVar9 = iVar17;
              if (param_7 != 0) {
                while (uVar12 = System_Collections_Generic_HashSet_int___Contains_4ace79c
                                          (param_7,iVar17,*(undefined8 *)puVar4), iVar9 = iVar17,
                      (uVar12 & 1) != 0) {
                  iVar17 = iVar17 + 1;
                }
              }
              uVar8 = uVar8 + 1;
                    /* try { // try from 02b22f34 to 02c22f37 has its CatchHandler @ 02b2317c */
            } while (uVar8 != param_2);
          }
        } while (param_6 + param_5 + iVar15 < iVar9);
                    /* try { // try from 02b22f54 to 02c22f6f has its CatchHandler @ 02b23178 */
        System_Collections_Generic_List_int___GetEnumerator_358c0b0
                  (&uStack_b8,param_8,*(undefined8 *)PTR_DAT_0606edc0);
        puVar3 = PTR_DAT_0606edb0;
                    /* try { // try from 02b22f70 to 02c22f77 has its CatchHandler @ 02b2315c */
        uStack_98 = uStack_b0;
        uStack_a0 = uStack_b8;
                    /* try { // try from 02b22f7c to 02c22f87 has its CatchHandler @ 02b23158 */
        lStack_90 = lStack_a8;
        do {
                    /* try { // try from 02b22f8c to 02c22f97 has its CatchHandler @ 02b23154 */
          uVar8 = System_Collections_Generic_List_Enumerator_int___MoveNext_48395cc
                            (&uStack_a0,*(undefined8 *)puVar3);
          if ((uVar8 & 1) == 0) break;
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
                    /* try { // try from 02b22f9c to 02c22fbf has its CatchHandler @ 02b2317c */
          if (*(uint *)(lVar13 + 0x18) <= (uint)lStack_90) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02b230cc with catch @ 02b23150 */
            FUN_028c2854();
          }
          if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02b23128 with catch @ 02b23148
                       try { // try from 02b23148 to 02c23193 has its CatchHandler @ 02b22e64 */
            FUN_028c284c();
          }
          if (*(uint *)(param_4 + 0x18) <= (uint)lStack_90) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
                    /* try { // try from 02b22fc0 to 02c22fc7 has its CatchHandler @ 02b23168 */
                    /* try { // try from 02b22fcc to 02c22fd7 has its CatchHandler @ 02b23164 */
        } while (*(int *)(lVar13 + (long)(int)(uint)lStack_90 * 4 + 0x20) !=
                 *(int *)(param_4 + (long)(int)(uint)lStack_90 * 4 + 0x20));
                    /* try { // try from 02b22fdc to 02c22fe7 has its CatchHandler @ 02b23160 */
                    /* try { // try from 02b22fec to 02c23037 has its CatchHandler @ 02b2317c */
        System_Collections_Generic_List_Enumerator_int___Dispose_48395c8
                  (&uStack_a0,*(undefined8 *)PTR_DAT_0606eda8);
      } while (((uVar8 ^ 1) & 1) == 0);
      if ((int)param_2 < 1) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar12 = 0;
        uVar6 = 0xffffffff;
        iVar9 = -1;
        do {
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (*(uint *)(lVar13 + 0x18) <= uVar12) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02b231e4 to 02c231f3 has its CatchHandler @ 02b231f4 */
            FUN_028c284c();
          }
                    /* try { // try from 02b23038 to 02c2303f has its CatchHandler @ 02b23174 */
          if (*(uint *)(param_3 + 0x18) <= uVar12) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
                    /* try { // try from 02b23044 to 02c2304f has its CatchHandler @ 02b23170 */
          iVar17 = *(int *)(lVar13 + 0x20 + uVar12 * 4) + *(int *)(param_3 + 0x20 + uVar12 * 4) + -1
          ;
                    /* try { // try from 02b23054 to 02c2305f has its CatchHandler @ 02b2316c */
          uVar5 = (int)uVar12;
          if (iVar17 <= iVar9) {
            iVar17 = iVar9;
            uVar5 = uVar6;
          }
          uVar6 = uVar5;
          uVar12 = uVar12 + 1;
                    /* try { // try from 02b23064 to 02c23093 has its CatchHandler @ 02b2317c */
          iVar9 = iVar17;
        } while (param_2 != uVar12);
      }
      iVar9 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault_int__int__30fff40
                        (lVar10,uVar6,0,*(undefined8 *)PTR_DAT_06079f48);
                    /* try { // try from 02b23094 to 02c230cb has its CatchHandler @ 02b22e64 */
      if ((int)param_2 < 1) {
        bVar1 = false;
      }
      else {
        uVar8 = 0;
        bVar1 = true;
        do {
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02b231fc to 02c23207 has its CatchHandler @ 02b22e64 */
            FUN_028c284c();
          }
          if (*(uint *)(lVar13 + 0x18) <= uVar8) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02b23194 with catch @ 02b231f4
                       catch() { ... } // from try @ 02b231e4 with catch @ 02b231f4 */
            FUN_028c2854();
          }
          if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02b231f8 to 02c231fb has its CatchHandler @ 02b23204 */
            FUN_028c284c();
          }
          if (*(uint *)(param_4 + 0x18) <= uVar8) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
                    /* try { // try from 02b230cc to 02c230d7 has its CatchHandler @ 02b23150 */
          if (*(int *)(lVar13 + (long)(int)uVar8 * 4 + 0x20) ==
              *(int *)(param_4 + (long)(int)uVar8 * 4 + 0x20)) break;
          uVar8 = uVar8 + 1;
          bVar1 = (int)uVar8 < (int)param_2;
        } while (param_2 != uVar8);
      }
                    /* try { // try from 02b230fc to 02c23107 has its CatchHandler @ 02b2314c */
      if (iVar9 <= iStack_d4) goto code_r0x02b23108;
      goto LAB_02b23128;
    }
  }
LAB_02b231c8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
code_r0x02b23108:
  if (!bVar2 && (iVar9 == iStack_d4 && !bVar1)) {
    bVar1 = false;
    iVar9 = iStack_d4;
LAB_02b23128:
                    /* try { // try from 02b23128 to 02c23133 has its CatchHandler @ 02b23148 */
    iStack_d4 = iVar9;
    bVar2 = (bool)(bVar1 ^ 1);
    lStack_f0 = lVar13;
  }
  goto LAB_02b22e24;
}

