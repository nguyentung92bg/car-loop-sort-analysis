/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$CountTotalUnmatchedUnitIDs
int32_t _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__CountTotalUnmatchedUnitIDs (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b29208) */
/* WARNING: Removing unreachable block (ram,0x02b28fc8) */
/* WARNING: Removing unreachable block (ram,0x02b291cc) */
/* WARNING: Removing unreachable block (ram,0x02b29094) */
/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$CountTotalUnmatchedUnitIDs
   int32_t
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__CountTotalUnmatchedUnitIDs
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const
   MethodInfo* method); */

undefined4
_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__CountTotalUnmatchedUnitIDs_2a28a84
          (void)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 *puVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  int *piVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  puVar4 = PTR_DAT_0607a0a8;
  puVar3 = PTR_DAT_06073708;
  puVar2 = PTR_DAT_06073700;
  if ((bRam000000000646e25d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073488);
    FUN_028c25b8(PTR_DAT_06073490);
    FUN_028c25b8(PTR_DAT_06073498);
    FUN_028c25b8(PTR_DAT_06079e18);
    FUN_028c25b8(PTR_DAT_06073708);
    FUN_028c25b8(PTR_DAT_06079e20);
    FUN_028c25b8(PTR_DAT_06073700);
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_06071600);
    FUN_028c25b8(PTR_DAT_060716a8);
    FUN_028c25b8(PTR_DAT_06071608);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_060734a0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071610);
    FUN_028c25b8(PTR_DAT_0607a0b0);
    FUN_028c25b8(PTR_DAT_0607a0a8);
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646e25d = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_HashSet_object____ctor_4ad3a00(lVar8,*(undefined8 *)puVar3);
  lVar9 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__get_HolderSpawner_2a28814
                    ();
  lVar14 = *(long *)puVar4;
  if (*(int *)(lVar14 + 0xe0) == 0) {
    FUN_028c272c(lVar14);
    lVar14 = *(long *)puVar4;
  }
  lVar17 = *(long *)(*(long *)(lVar14 + 0xb8) + 8);
  if (lVar17 == 0) {
    if (*(int *)(lVar14 + 0xe0) == 0) {
      FUN_028c272c(lVar14);
      lVar14 = *(long *)puVar4;
    }
    uVar18 = **(undefined8 **)(lVar14 + 0xb8);
    lVar17 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071610);
    System_Predicate_object____ctor_3873ed0(lVar17,uVar18,*(undefined8 *)PTR_DAT_0607a0b0,0);
    plVar10 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
    *plVar10 = lVar17;
    thunk_FUN_028d9024(plVar10,lVar17);
  }
  if ((lVar9 != 0) &&
     (plVar10 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                  (lVar9,lVar17,*(undefined8 *)PTR_DAT_060715f0),
     plVar10 != (long *)0x0)) {
    lVar9 = *plVar10;
    uVar15 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar15 != 0) {
      piVar16 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
                    /* try { // try from 02b28ca4 to 02c28d0b has its CatchHandler @ 02b28ca4
                       catch() { ... } // from try @ 02b28ca4 with catch @ 02b28ca4
                       catch() { ... } // from try @ 02b28edc with catch @ 02b28ca4
                       catch() { ... } // from try @ 02b28f44 with catch @ 02b28ca4
                       catch() { ... } // from try @ 02b28f98 with catch @ 02b28ca4
                       catch() { ... } // from try @ 02b28fe8 with catch @ 02b28ca4 */
        if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_06071600) {
          puVar11 = (undefined8 *)(lVar9 + (long)*piVar16 * 0x10 + 0x138);
          goto LAB_02b28cd8;
        }
        uVar15 = uVar15 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar15 != 0);
    }
    puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06071600,0);
LAB_02b28cd8:
    puVar7 = PTR_DAT_06079e18;
    plVar10 = (long *)(*(code *)*puVar11)(plVar10,puVar11[1]);
    puVar6 = PTR_DAT_06071718;
    puVar5 = PTR_DAT_060716a8;
    puVar4 = PTR_DAT_060716a0;
    puVar3 = PTR_DAT_06071608;
    puVar2 = PTR_DAT_0606e130;
    if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    do {
      lVar14 = *plVar10;
      lVar9 = *(long *)puVar2;
      uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar15 != 0) {
                    /* try { // try from 02b28d30 to 02c28d33 has its CatchHandler @ 02b28f54 */
        piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == lVar9) {
            puVar11 = (undefined8 *)(lVar14 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_02b28d68;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
                    /* try { // try from 02b28d50 to 02c28d53 has its CatchHandler @ 02b28f4c */
      puVar11 = (undefined8 *)FUN_028afe54(plVar10,lVar9,0);
                    /* try { // try from 02b28d58 to 02c28d63 has its CatchHandler @ 02b28f50 */
LAB_02b28d68:
      uVar15 = (*(code *)*puVar11)(plVar10,puVar11[1]);
      if ((uVar15 & 1) == 0) {
        if (plVar10 == (long *)0x0) goto LAB_02b29088;
        lVar9 = *plVar10;
        uVar15 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar15 == 0) goto LAB_02b29060;
        piVar16 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        goto LAB_02b29048;
      }
                    /* try { // try from 02b28d78 to 02c28e43 has its CatchHandler @ 02b28f68 */
      lVar9 = *plVar10;
      uVar15 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)puVar3) {
            puVar11 = (undefined8 *)(lVar9 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_02b28dc4;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
      puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar3,0);
LAB_02b28dc4:
      lVar9 = (*(code *)*puVar11)(plVar10,puVar11[1]);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      plVar12 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnits_2b648b0
                                  (lVar9,0,0);
      if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar9 = *plVar12;
      uVar15 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)puVar4) {
            puVar11 = (undefined8 *)(lVar9 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_02b28e34;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
      puVar11 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar4,0);
LAB_02b28e34:
      plVar12 = (long *)(*(code *)*puVar11)(plVar12,puVar11[1]);
      if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
LAB_02b28e48:
      lVar14 = *plVar12;
      lVar9 = *(long *)puVar2;
      uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
                    /* try { // try from 02b28e54 to 02c28edb has its CatchHandler @ 02b28f64 */
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == lVar9) {
            puVar11 = (undefined8 *)(lVar14 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_02b28e94;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
      puVar11 = (undefined8 *)FUN_028afe54(plVar12,lVar9,0);
LAB_02b28e94:
      uVar15 = (*(code *)*puVar11)(plVar12,puVar11[1]);
      if ((uVar15 & 1) != 0) {
        lVar9 = *plVar12;
        uVar15 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar15 != 0) {
          piVar16 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar16 + -2) == *(long *)puVar5) {
              puVar11 = (undefined8 *)(lVar9 + (long)*piVar16 * 0x10 + 0x138);
              goto LAB_02b28ef0;
            }
            uVar15 = uVar15 - 1;
            piVar16 = piVar16 + 4;
          } while (uVar15 != 0);
        }
                    /* try { // try from 02b28edc to 02c28f13 has its CatchHandler @ 02b28ca4 */
        puVar11 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar5,0);
LAB_02b28ef0:
        plVar13 = (long *)(*(code *)*puVar11)(plVar12,puVar11[1]);
        if (plVar13 != (long *)0x0) {
          bVar1 = *(byte *)(*(long *)puVar6 + 0x130);
                    /* try { // try from 02b28f14 to 02c28f1b has its CatchHandler @ 02b28f48 */
          if ((bVar1 <= *(byte *)(*plVar13 + 0x130)) &&
             (*(long *)(*(long *)(*plVar13 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)puVar6)) {
                    /* try { // try from 02b28f2c to 02c28f37 has its CatchHandler @ 02b28f44 */
            uVar18 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__GetVehicleID_2a29d58
                               (plVar13,plVar13);
            if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c(uVar18,uVar18);
            }
                    /* try { // try from 02b28f3c to 02c28f3f has its CatchHandler @ 02b28f60 */
                    /* try { // try from 02b28f40 to 02c28f43 has its CatchHandler @ 02b28f58 */
                    /* catch() { ... } // from try @ 02b28f2c with catch @ 02b28f44
                       try { // try from 02b28f44 to 02c28f7f has its CatchHandler @ 02b28ca4 */
            System_Collections_Generic_HashSet_object___Add_4ad4be4
                      (lVar8,uVar18,*(undefined8 *)puVar7);
                    /* catch() { ... } // from try @ 02b28f14 with catch @ 02b28f48 */
          }
        }
        goto LAB_02b28e48;
      }
                    /* catch() { ... } // from try @ 02b28d50 with catch @ 02b28f4c */
                    /* catch() { ... } // from try @ 02b28d58 with catch @ 02b28f50 */
                    /* catch() { ... } // from try @ 02b28d30 with catch @ 02b28f54 */
      if (plVar12 != (long *)0x0) {
                    /* catch() { ... } // from try @ 02b28f40 with catch @ 02b28f58 */
        lVar9 = *plVar12;
                    /* catch() { ... } // from try @ 02b28d0c with catch @ 02b28f5c */
                    /* catch() { ... } // from try @ 02b28f3c with catch @ 02b28f60 */
        uVar15 = (ulong)*(ushort *)(lVar9 + 0x12e);
                    /* catch() { ... } // from try @ 02b28e54 with catch @ 02b28f64 */
                    /* catch() { ... } // from try @ 02b28d78 with catch @ 02b28f68 */
        if (uVar15 != 0) {
          piVar16 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
                    /* try { // try from 02b28f80 to 02c28f97 has its CatchHandler @ 02b28fe0 */
            if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_0606da20) {
              puVar11 = (undefined8 *)(lVar9 + (long)*piVar16 * 0x10 + 0x138);
              goto LAB_02b28fac;
            }
            uVar15 = uVar15 - 1;
            piVar16 = piVar16 + 4;
          } while (uVar15 != 0);
        }
                    /* try { // try from 02b28f98 to 02c28fcf has its CatchHandler @ 02b28ca4 */
        puVar11 = (undefined8 *)FUN_028afe54(plVar12,*(long *)PTR_DAT_0606da20,0);
LAB_02b28fac:
        (*(code *)*puVar11)(plVar12,puVar11[1]);
      }
    } while( true );
  }
  goto LAB_02b29200;
  while( true ) {
    uVar15 = uVar15 - 1;
    piVar16 = piVar16 + 4;
    if (uVar15 == 0) break;
LAB_02b29048:
    if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar11 = (undefined8 *)(lVar9 + (long)*piVar16 * 0x10 + 0x138);
      goto LAB_02b2907c;
    }
  }
LAB_02b29060:
  puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_0606da20,0);
LAB_02b2907c:
  (*(code *)*puVar11)(plVar10,puVar11[1]);
LAB_02b29088:
  lVar9 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__get_SplineElementsManager_2a287b0
                    ();
  puVar4 = PTR_DAT_06073490;
  puVar3 = PTR_DAT_06073488;
  puVar2 = PTR_DAT_0606d8f8;
                    /* try { // try from 02b290a4 to 02c290ff has its CatchHandler @ 02b290a4
                       catch() { ... } // from try @ 02b290a4 with catch @ 02b290a4
                       catch() { ... } // from try @ 02b29148 with catch @ 02b290a4
                       catch() { ... } // from try @ 02b29180 with catch @ 02b290a4
                       catch() { ... } // from try @ 02b29208 with catch @ 02b290a4
                       catch() { ... } // from try @ 02b29214 with catch @ 02b290a4 */
  if ((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_98,*(long *)(lVar9 + 0x20),*(undefined8 *)PTR_DAT_060734a0);
    uStack_78 = uStack_90;
    uStack_80 = uStack_98;
    uStack_70 = uStack_88;
    while (uVar15 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                              (&uStack_80,*(undefined8 *)puVar4), uVar18 = uStack_70,
          (uVar15 & 1) != 0) {
                    /* try { // try from 02b29100 to 02c29103 has its CatchHandler @ 02b29148 */
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02b29104 to 02c2910b has its CatchHandler @ 02b2914c */
        FUN_028c272c();
      }
                    /* try { // try from 02b29110 to 02c29147 has its CatchHandler @ 02b29150 */
      uVar15 = UnityEngine_Object__op_Inequality_58688bc(uVar18,0,0);
      if ((uVar15 & 1) != 0) {
        uVar18 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__GetVehicleID_2a29d58
                           (uVar15,uVar18);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c(uVar18,uVar18);
        }
        System_Collections_Generic_HashSet_object___Add_4ad4be4(lVar8,uVar18,*(undefined8 *)puVar7);
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_80,*(undefined8 *)puVar3);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b29100 with catch @ 02b29148
                       try { // try from 02b29148 to 02c29167 has its CatchHandler @ 02b290a4 */
    if (lVar8 != 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b29104 with catch @ 02b2914c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b29110 with catch @ 02b29150
                        */
                    /* try { // try from 02b29168 to 02c2917f has its CatchHandler @ 02b2920c */
      return *(undefined4 *)(lVar8 + 0x20);
    }
  }
LAB_02b29200:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

