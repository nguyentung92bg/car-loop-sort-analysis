/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$RepairLevelPointer
void _GameCore_Scripts_Levels_LevelsCollection__RepairLevelPointer (_GameCore_Scripts_Levels_LevelsCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$RepairLevelPointer
   void _GameCore_Scripts_Levels_LevelsCollection__RepairLevelPointer
   (_GameCore_Scripts_Levels_LevelsCollection_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelsCollection__RepairLevelPointer_291b1b8(long param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  int iVar19;
  int iVar20;
  int iStack_54;
  
  puVar4 = PTR_DAT_060710f8;
  puVar3 = PTR_DAT_0606d8f8;
                    /* try { // try from 02a1b1bc to 02b1b293 has its CatchHandler @ 02a1b704 */
  if ((bRam000000000646d8d8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072fc0);
    FUN_028c25b8(PTR_DAT_06072fc8);
    FUN_028c25b8(PTR_DAT_06072fd0);
    FUN_028c25b8(PTR_DAT_06072fe0);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606f758);
    FUN_028c25b8(PTR_DAT_0606f378);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_0606e340);
    FUN_028c25b8(PTR_DAT_06073380);
    FUN_028c25b8(PTR_DAT_06073388);
    FUN_028c25b8(PTR_DAT_06073390);
    FUN_028c25b8(PTR_DAT_06073008);
                    /* try { // try from 02a1b298 to 02b1b2a3 has its CatchHandler @ 02a1b700 */
    FUN_028c25b8(PTR_DAT_06073398);
    FUN_028c25b8(PTR_DAT_060733a0);
    bRam000000000646d8d8 = 1;
  }
  uVar18 = **(undefined8 **)(*(long *)puVar4 + 0xb8);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar11 = UnityEngine_Object__op_Equality_58695f4(uVar18,0,0);
  if ((uVar11 & 1) != 0) {
    return;
  }
  if ((*(long *)(param_1 + 0x18) == 0) ||
     (lVar17 = *(long *)(*(long *)(param_1 + 0x18) + 0x18), lVar17 == 0)) goto LAB_02a1b960;
  if (*(int *)(lVar17 + 0x18) == 0) {
    return;
  }
  if (**(long **)(*(long *)puVar4 + 0xb8) == 0) goto LAB_02a1b960;
  uVar18 = _GameCore_Scripts_Levels_LevelSystem__get_UniqueLevelID_2913bd8();
                    /* try { // try from 02a1b314 to 02b1b453 has its CatchHandler @ 02a1b704 */
  uVar11 = System_String__IsNullOrEmpty_4d38190(uVar18,0);
  if ((uVar11 & 1) != 0) {
    return;
  }
  if (**(long **)(*(long *)puVar4 + 0xb8) == 0) goto LAB_02a1b960;
  uVar12 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8();
  lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072fd0);
  System_Collections_Generic_HashSet_object____ctor_4ad3af0
            (lVar13,uVar12,*(undefined8 *)PTR_DAT_06072fc8);
  if (**(long **)(*(long *)puVar4 + 0xb8) == 0) goto LAB_02a1b960;
  uVar11 = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0();
  puVar6 = PTR_DAT_06072fe0;
  iVar7 = System_Collections_Generic_List_object___IndexOf_35b4530
                    (lVar17,uVar18,*(undefined8 *)PTR_DAT_06072fe0);
  puVar5 = PTR_DAT_06072fc0;
  puVar3 = PTR_DAT_0606f758;
  if ((uVar11 & 1) == 0) {
    if (-1 < iVar7) {
      if (lVar13 == 0) goto LAB_02a1b960;
      uVar11 = System_Collections_Generic_HashSet_object___Contains_4ad40f4
                         (lVar13,uVar18,*(undefined8 *)PTR_DAT_06072fc0);
      if ((uVar11 & 1) == 0) {
        lVar13 = **(long **)(*(long *)puVar4 + 0xb8);
        iVar8 = System_Collections_Generic_List_object___IndexOf_35b4530
                          (lVar17,uVar18,*(undefined8 *)puVar6);
joined_r0x02a1b63c:
        if (lVar13 == 0) goto LAB_02a1b960;
        goto _GameCore_Scripts_Levels_LevelSystem__BackfillPlayedUniqueLevelIDs_29136b4;
      }
    }
    puVar5 = PTR_DAT_06072fc0;
    puVar3 = PTR_DAT_0606f758;
    iVar7 = *(int *)(lVar17 + 0x18);
    if (iVar7 < 1) {
      iVar8 = -1;
    }
    else {
      iVar19 = 0;
      iVar20 = -1;
      do {
        uVar12 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar17,iVar19,*(undefined8 *)puVar3);
        if (lVar13 == 0) goto LAB_02a1b960;
        uVar11 = System_Collections_Generic_HashSet_object___Contains_4ad40f4
                           (lVar13,uVar12,*(undefined8 *)puVar5);
        iVar7 = *(int *)(lVar17 + 0x18);
        iVar8 = iVar19;
        if ((uVar11 & 1) == 0) {
          iVar8 = iVar20;
        }
                    /* try { // try from 02a1b490 to 02b1b49b has its CatchHandler @ 02a1b6fc */
        iVar19 = iVar19 + 1;
        iVar20 = iVar8;
      } while (iVar19 < iVar7);
    }
    puVar5 = PTR_DAT_06072fc0;
    puVar3 = PTR_DAT_0606f758;
    iVar8 = iVar8 + 1;
    if (iVar8 < iVar7) {
      do {
        uVar12 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar17,iVar8,*(undefined8 *)puVar3);
        if (lVar13 == 0) goto LAB_02a1b960;
        uVar11 = System_Collections_Generic_HashSet_object___Contains_4ad40f4
                           (lVar13,uVar12,*(undefined8 *)puVar5);
        if ((uVar11 & 1) == 0) {
          lVar13 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,5);
          if (lVar13 == 0) goto LAB_02a1b960;
                    /* try { // try from 02a1b840 to 02b1b84b has its CatchHandler @ 02a1ba58 */
          if (*(int *)(lVar13 + 0x18) == 0) goto LAB_02a1b964;
          *(undefined8 *)(lVar13 + 0x20) = *(undefined8 *)PTR_DAT_06073398;
          thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x20));
          if (*(uint *)(lVar13 + 0x18) < 2) goto LAB_02a1b964;
          *(undefined8 *)(lVar13 + 0x28) = uVar18;
          thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x28),uVar18);
          if (*(uint *)(lVar13 + 0x18) < 3) goto LAB_02a1b964;
          *(undefined8 *)(lVar13 + 0x30) = *(undefined8 *)PTR_DAT_06073008;
          thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x30));
                    /* try { // try from 02a1b8bc to 02b1b8c7 has its CatchHandler @ 02a1ba5c */
          uVar18 = System_Collections_Generic_List_object___get_Item_35b3520
                             (lVar17,iVar8,*(undefined8 *)puVar3);
                    /* try { // try from 02a1b8c8 to 02b1ba73 has its CatchHandler @ 02a1b720 */
          if (*(uint *)(lVar13 + 0x18) < 4) goto LAB_02a1b964;
          *(undefined8 *)(lVar13 + 0x38) = uVar18;
          thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x38),uVar18);
          if (*(uint *)(lVar13 + 0x18) < 5) goto LAB_02a1b964;
          *(undefined8 *)(lVar13 + 0x40) = *(undefined8 *)PTR_DAT_06073380;
          thunk_FUN_028d9024();
          uVar18 = System_String__Concat_4d382b8(lVar13,0);
          _GameCore_Scripts_Utilities_Debugger_Log__Warning_2d1878c(uVar18,0,0);
          lVar13 = **(long **)(*(long *)puVar4 + 0xb8);
          uVar18 = System_Collections_Generic_List_object___get_Item_35b3520
                             (lVar17,iVar8,*(undefined8 *)puVar3);
          if (lVar13 == 0) goto LAB_02a1b960;
          _GameCore_Scripts_Levels_LevelSystem__set_UniqueLevelID_29132ec(uVar18,uVar18);
          lVar13 = **(long **)(*(long *)puVar4 + 0xb8);
          goto joined_r0x02a1b63c;
        }
        iVar7 = *(int *)(lVar17 + 0x18);
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar7);
    }
    puVar3 = PTR_DAT_0606f758;
    uVar12 = System_Collections_Generic_List_object___get_Item_35b3520
                       (lVar17,iVar7 + -1,*(undefined8 *)PTR_DAT_0606f758);
                    /* try { // try from 02a1b6bc to 02b1b71f has its CatchHandler @ 02a1b0e4 */
    uVar11 = System_String__op_Inequality_4d37bc4(uVar18,uVar12,0);
    if ((uVar11 & 1) != 0) {
      lVar13 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,5);
      if (lVar13 == 0) goto LAB_02a1b960;
      if (*(int *)(lVar13 + 0x18) == 0) {
LAB_02a1b964:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
                    /* catch() { ... } // from try @ 02a1b584 with catch @ 02a1b6f8 */
                    /* catch() { ... } // from try @ 02a1b490 with catch @ 02a1b6fc */
                    /* catch() { ... } // from try @ 02a1b298 with catch @ 02a1b700 */
                    /* catch() { ... } // from try @ 02a1b1bc with catch @ 02a1b704
                       catch() { ... } // from try @ 02a1b314 with catch @ 02a1b704
                       catch() { ... } // from try @ 02a1b528 with catch @ 02a1b704
                       catch() { ... } // from try @ 02a1b5a8 with catch @ 02a1b704 */
      *(undefined8 *)(lVar13 + 0x20) = *(undefined8 *)PTR_DAT_06073398;
      thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x20));
      if (*(uint *)(lVar13 + 0x18) < 2) goto LAB_02a1b964;
                    /* try { // try from 02a1b720 to 02b1b83f has its CatchHandler @ 02a1b720
                       catch() { ... } // from try @ 02a1b720 with catch @ 02a1b720
                       catch() { ... } // from try @ 02a1b8c8 with catch @ 02a1b720 */
      *(undefined8 *)(lVar13 + 0x28) = uVar18;
      thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x28),uVar18);
      if (*(uint *)(lVar13 + 0x18) < 3) goto LAB_02a1b964;
      *(undefined8 *)(lVar13 + 0x30) = *(undefined8 *)PTR_DAT_06073008;
      thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x30));
      uVar18 = System_Collections_Generic_List_object___get_Item_35b3520
                         (lVar17,*(int *)(lVar17 + 0x18) + -1,*(undefined8 *)puVar3);
      if (*(uint *)(lVar13 + 0x18) < 4) goto LAB_02a1b964;
      *(undefined8 *)(lVar13 + 0x38) = uVar18;
      thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x38),uVar18);
      if (*(uint *)(lVar13 + 0x18) < 5) goto LAB_02a1b964;
      *(undefined8 *)(lVar13 + 0x40) = *(undefined8 *)PTR_DAT_06073390;
      thunk_FUN_028d9024();
      uVar18 = System_String__Concat_4d382b8(lVar13,0);
      _GameCore_Scripts_Utilities_Debugger_Log__Warning_2d1878c(uVar18,0,0);
      lVar13 = **(long **)(*(long *)puVar4 + 0xb8);
      uVar18 = System_Collections_Generic_List_object___get_Item_35b3520
                         (lVar17,*(int *)(lVar17 + 0x18) + -1,*(undefined8 *)puVar3);
      if (lVar13 == 0) goto LAB_02a1b960;
      _GameCore_Scripts_Levels_LevelSystem__set_UniqueLevelID_29132ec(uVar18,uVar18);
    }
    lVar13 = **(long **)(*(long *)puVar4 + 0xb8);
    if (lVar13 == 0) {
LAB_02a1b960:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar8 = *(int *)(lVar17 + 0x18) + -1;
  }
  else {
    if (*(int *)(lVar17 + 0x18) < 1) {
      iVar8 = -1;
    }
    else {
      iVar19 = 0;
      iVar20 = -1;
      do {
        uVar12 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar17,iVar19,*(undefined8 *)puVar3);
        if (lVar13 == 0) goto LAB_02a1b960;
        uVar11 = System_Collections_Generic_HashSet_object___Contains_4ad40f4
                           (lVar13,uVar12,*(undefined8 *)puVar5);
        iVar8 = iVar19;
        if ((uVar11 & 1) == 0) {
          iVar8 = iVar20;
        }
        iVar19 = iVar19 + 1;
        iVar20 = iVar8;
      } while (iVar19 < *(int *)(lVar17 + 0x18));
    }
    if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar8 = System_Math__Max_4eb3b88(iVar7,iVar8,0);
    if (iVar8 < 0) {
      iVar8 = *(int *)(lVar17 + 0x18) + -1;
    }
    if (iVar8 != iVar7) {
      lVar13 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,5);
      if (lVar13 == 0) goto LAB_02a1b960;
      if (*(int *)(lVar13 + 0x18) == 0) goto LAB_02a1b964;
      *(undefined8 *)(lVar13 + 0x20) = *(undefined8 *)PTR_DAT_060733a0;
      thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x20));
                    /* try { // try from 02a1b528 to 02b1b56b has its CatchHandler @ 02a1b704 */
      if (*(uint *)(lVar13 + 0x18) < 2) goto LAB_02a1b964;
      *(undefined8 *)(lVar13 + 0x28) = uVar18;
      thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x28),uVar18);
      if (*(uint *)(lVar13 + 0x18) < 3) goto LAB_02a1b964;
      *(undefined8 *)(lVar13 + 0x30) = *(undefined8 *)PTR_DAT_06073008;
      thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x30));
      puVar3 = PTR_DAT_0606f758;
      uVar18 = System_Collections_Generic_List_object___get_Item_35b3520
                         (lVar17,iVar8,*(undefined8 *)PTR_DAT_0606f758);
                    /* try { // try from 02a1b584 to 02b1b58b has its CatchHandler @ 02a1b6f8 */
      if (*(uint *)(lVar13 + 0x18) < 4) goto LAB_02a1b964;
      *(undefined8 *)(lVar13 + 0x38) = uVar18;
      thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x38),uVar18);
                    /* try { // try from 02a1b5a8 to 02b1b6bb has its CatchHandler @ 02a1b704 */
      if (*(uint *)(lVar13 + 0x18) < 5) goto LAB_02a1b964;
      *(undefined8 *)(lVar13 + 0x40) = *(undefined8 *)PTR_DAT_06073388;
      thunk_FUN_028d9024();
      uVar18 = System_String__Concat_4d382b8(lVar13,0);
      _GameCore_Scripts_Utilities_Debugger_Log__Warning_2d1878c(uVar18,0,0);
      lVar13 = **(long **)(*(long *)puVar4 + 0xb8);
      uVar18 = System_Collections_Generic_List_object___get_Item_35b3520
                         (lVar17,iVar8,*(undefined8 *)puVar3);
      if (lVar13 == 0) goto LAB_02a1b960;
      _GameCore_Scripts_Levels_LevelSystem__set_UniqueLevelID_29132ec(uVar18,uVar18);
    }
    lVar13 = **(long **)(*(long *)puVar4 + 0xb8);
    if (lVar13 == 0) goto LAB_02a1b960;
    iVar8 = iVar8 + 1;
  }
_GameCore_Scripts_Levels_LevelSystem__BackfillPlayedUniqueLevelIDs_29136b4:
  if ((bRam000000000646d8b6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072ff0);
    FUN_028c25b8(PTR_DAT_06072fc8);
    FUN_028c25b8(PTR_DAT_06072fd0);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606def8);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606f758);
    FUN_028c25b8(PTR_DAT_0606f378);
    FUN_028c25b8(PTR_DAT_06072908);
    FUN_028c25b8(PTR_DAT_06072ff8);
    bRam000000000646d8b6 = 1;
  }
  if ((lVar17 != 0) && (0 < iVar8)) {
    uVar1 = *(undefined4 *)(lVar17 + 0x18);
    if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar7 = System_Math__Min_4eb3cd0(iVar8,uVar1,0);
    uVar18 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(lVar13);
    lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072fd0);
    System_Collections_Generic_HashSet_object____ctor_4ad3af0
              (lVar9,uVar18,*(undefined8 *)PTR_DAT_06072fc8);
    puVar5 = PTR_DAT_06072ff0;
    puVar4 = PTR_DAT_0606f758;
    puVar3 = PTR_DAT_0606def8;
    if (0 < iVar7) {
      iVar8 = 0;
      iVar19 = 0;
      do {
        uVar18 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar17,iVar19,*(undefined8 *)puVar4);
        uVar11 = System_String__IsNullOrEmpty_4d38190(uVar18,0);
        if ((uVar11 & 1) == 0) {
          if (lVar9 == 0) goto LAB_02a139c8;
          uVar11 = System_Collections_Generic_HashSet_object___Add_4ad4be4
                             (lVar9,uVar18,*(undefined8 *)puVar5);
          if ((uVar11 & 1) != 0) {
            lVar10 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(lVar13);
            if (lVar10 == 0) goto LAB_02a139c8;
            lVar14 = *(long *)(lVar10 + 0x10);
            lVar16 = *(long *)puVar3;
            *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
            if (lVar14 == 0) goto LAB_02a139c8;
            uVar2 = *(uint *)(lVar10 + 0x18);
            if (uVar2 < *(uint *)(lVar14 + 0x18)) {
              *(uint *)(lVar10 + 0x18) = uVar2 + 1;
              puVar15 = (undefined8 *)(lVar14 + (long)(int)uVar2 * 8 + 0x20);
              *puVar15 = uVar18;
              thunk_FUN_028d9024(puVar15,uVar18);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar10,uVar18,
                         *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
            }
            iVar8 = iVar8 + 1;
          }
        }
        iVar19 = iVar19 + 1;
      } while (iVar7 != iVar19);
      if (0 < iVar8) {
        iStack_54 = iVar8;
        uVar18 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_54);
        uVar18 = System_String__Format_4d2f89c(*(undefined8 *)PTR_DAT_06072ff8,uVar18,0);
        _GameCore_Scripts_Utilities_Debugger_Log__Warning_2d1878c(uVar18,0,0);
        uVar18 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(lVar13);
        if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_06070ee8);
        }
        uVar18 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(uVar18,0);
        if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_06071070);
        }
        _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0
                  (*(undefined8 *)PTR_DAT_06072908,uVar18,0);
        lVar17 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(lVar13);
        if (lVar17 == 0) {
LAB_02a139c8:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        iVar7 = *(int *)(lVar17 + 0x18);
        iVar8 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4();
        if (iVar8 < iVar7) {
          lVar17 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(lVar13);
          if (lVar17 == 0) goto LAB_02a139c8;
          _GameCore_Scripts_Levels_LevelSystem__set_LevelIndex_2914620
                    (lVar17,*(undefined4 *)(lVar17 + 0x18));
        }
      }
    }
  }
  return;
}

