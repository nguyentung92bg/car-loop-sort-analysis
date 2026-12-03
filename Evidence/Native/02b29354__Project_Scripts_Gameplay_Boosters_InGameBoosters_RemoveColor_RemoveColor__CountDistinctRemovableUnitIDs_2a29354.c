/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$CountDistinctRemovableUnitIDs
int32_t _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__CountDistinctRemovableUnitIDs (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b29730) */
/* WARNING: Removing unreachable block (ram,0x02b299d0) */
/* WARNING: Removing unreachable block (ram,0x02b29a9c) */
/* WARNING: Removing unreachable block (ram,0x02b298d8) */
/* IL2CPP:
   _Project.Scripts.Gameplay.Boosters.InGameBoosters.RemoveColor.RemoveColor$$CountDistinctRemovableUnitIDs
   int32_t
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__CountDistinctRemovableUnitIDs
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor_o* __this, const
   MethodInfo* method); */

undefined4
_Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__CountDistinctRemovableUnitIDs_2a29354
          (undefined8 param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 *puVar12;
  long *plVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  int *piVar17;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  
  puVar3 = PTR_DAT_06073708;
  puVar2 = PTR_DAT_06073700;
  if ((bRam000000000646e25e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075e20);
    FUN_028c25b8(PTR_DAT_06073488);
    FUN_028c25b8(PTR_DAT_06075e28);
    FUN_028c25b8(PTR_DAT_06073490);
    FUN_028c25b8(PTR_DAT_06075e30);
    FUN_028c25b8(PTR_DAT_06073498);
    FUN_028c25b8(PTR_DAT_06073708);
    FUN_028c25b8(PTR_DAT_06079e20);
    FUN_028c25b8(PTR_DAT_06073700);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_060720a0);
    FUN_028c25b8(PTR_DAT_060716a8);
    FUN_028c25b8(PTR_DAT_060720a8);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_060734a0);
    FUN_028c25b8(PTR_DAT_06075e38);
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646e25e = 1;
  }
  uStack_70 = 0;
  lStack_68 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  lStack_80 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_78 = param_1;
  thunk_FUN_028d9024(&uStack_78,param_1);
  uStack_70 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__GetBlockedUnitIDs_2a2a408
                        (param_1);
  thunk_FUN_028d9024(&uStack_70,uStack_70);
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_HashSet_object____ctor_4ad3a00(lVar9,*(undefined8 *)puVar3);
  lStack_68 = lVar9;
  thunk_FUN_028d9024(&lStack_68,lVar9);
  lVar9 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__GetAvailableHolders_2a2b168
                    (param_1);
  puVar8 = PTR_DAT_06075e28;
  puVar7 = PTR_DAT_060720a8;
  puVar6 = PTR_DAT_06071718;
  puVar5 = PTR_DAT_060716a8;
  puVar4 = PTR_DAT_060716a0;
  puVar3 = PTR_DAT_0606e130;
  puVar2 = PTR_DAT_0606da20;
  if (lVar9 == 0) {
LAB_02b29b18:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_c0,lVar9,*(undefined8 *)PTR_DAT_06075e38);
  uStack_88 = uStack_b8;
  uStack_90 = uStack_c0;
  lStack_80 = lStack_b0;
LAB_02b2953c:
  uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                     (&uStack_90,*(undefined8 *)puVar8);
  lVar9 = lStack_80;
  if ((uVar10 & 1) != 0) {
    if (lStack_80 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    plVar11 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnits_2b648b0
                                (lStack_80,0,0);
    if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar15 = *plVar11;
    uVar10 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar10 != 0) {
      piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar17 + -2) == *(long *)puVar4) {
          puVar12 = (undefined8 *)(lVar15 + (long)*piVar17 * 0x10 + 0x138);
          goto LAB_02b295b8;
        }
        uVar10 = uVar10 - 1;
        piVar17 = piVar17 + 4;
      } while (uVar10 != 0);
    }
    puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar4,0);
LAB_02b295b8:
    plVar11 = (long *)(*(code *)*puVar12)(plVar11,puVar12[1]);
    if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
LAB_02b295cc:
    lVar16 = *plVar11;
    lVar15 = *(long *)puVar3;
    uVar10 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar10 != 0) {
      piVar17 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar17 + -2) == lVar15) {
          puVar12 = (undefined8 *)(lVar16 + (long)*piVar17 * 0x10 + 0x138);
          goto LAB_02b29618;
        }
        uVar10 = uVar10 - 1;
        piVar17 = piVar17 + 4;
      } while (uVar10 != 0);
    }
    puVar12 = (undefined8 *)FUN_028afe54(plVar11,lVar15,0);
LAB_02b29618:
    uVar10 = (*(code *)*puVar12)(plVar11,puVar12[1]);
    if ((uVar10 & 1) != 0) {
      lVar15 = *plVar11;
      uVar10 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar10 != 0) {
        piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar17 + -2) == *(long *)puVar5) {
            puVar12 = (undefined8 *)(lVar15 + (long)*piVar17 * 0x10 + 0x138);
            goto LAB_02b29674;
          }
          uVar10 = uVar10 - 1;
          piVar17 = piVar17 + 4;
        } while (uVar10 != 0);
      }
      puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar5,0);
LAB_02b29674:
      plVar13 = (long *)(*(code *)*puVar12)(plVar11,puVar12[1]);
      if (plVar13 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)puVar6 + 0x130);
        if ((bVar1 <= *(byte *)(*plVar13 + 0x130)) &&
           (*(long *)(*(long *)(*plVar13 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)puVar6)) {
          _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor___CountDistinctRemovableUnitIDs_g__TryToIncreaseCount_34_0_2a2b564
                    (plVar13,plVar13,&uStack_78);
        }
      }
      goto LAB_02b295cc;
    }
    if (plVar11 != (long *)0x0) {
      lVar16 = *plVar11;
      lVar15 = *(long *)puVar2;
      uVar10 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar10 != 0) {
        piVar17 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar17 + -2) == lVar15) {
            puVar12 = (undefined8 *)(lVar16 + (long)*piVar17 * 0x10 + 0x138);
            goto LAB_02b29718;
          }
          uVar10 = uVar10 - 1;
          piVar17 = piVar17 + 4;
        } while (uVar10 != 0);
      }
      puVar12 = (undefined8 *)FUN_028afe54(plVar11,lVar15,0);
LAB_02b29718:
      (*(code *)*puVar12)(plVar11,puVar12[1]);
    }
    plVar11 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetTransitPieces_2b72ad8
                                (lVar9,0);
    if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar9 = *plVar11;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar17 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_060720a0) {
          puVar12 = (undefined8 *)(lVar9 + (long)*piVar17 * 0x10 + 0x138);
          goto LAB_02b2979c;
        }
        uVar10 = uVar10 - 1;
        piVar17 = piVar17 + 4;
      } while (uVar10 != 0);
    }
    puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_060720a0,0);
LAB_02b2979c:
    plVar11 = (long *)(*(code *)*puVar12)(plVar11,puVar12[1]);
    if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    do {
      lVar15 = *plVar11;
      lVar9 = *(long *)puVar3;
      uVar10 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar10 != 0) {
        piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar17 + -2) == lVar9) {
            puVar12 = (undefined8 *)(lVar15 + (long)*piVar17 * 0x10 + 0x138);
            goto LAB_02b297fc;
          }
          uVar10 = uVar10 - 1;
          piVar17 = piVar17 + 4;
        } while (uVar10 != 0);
      }
      puVar12 = (undefined8 *)FUN_028afe54(plVar11,lVar9,0);
LAB_02b297fc:
      uVar10 = (*(code *)*puVar12)(plVar11,puVar12[1]);
      if ((uVar10 & 1) == 0) goto LAB_02b29874;
      lVar9 = *plVar11;
      uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar10 != 0) {
        piVar17 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar17 + -2) == *(long *)puVar7) {
            puVar12 = (undefined8 *)(lVar9 + (long)*piVar17 * 0x10 + 0x138);
            goto LAB_02b29858;
          }
          uVar10 = uVar10 - 1;
          piVar17 = piVar17 + 4;
        } while (uVar10 != 0);
      }
      puVar12 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar7,0);
LAB_02b29858:
      uVar14 = (*(code *)*puVar12)(plVar11,puVar12[1]);
      _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor___CountDistinctRemovableUnitIDs_g__TryToIncreaseCount_34_0_2a2b564
                (uVar14,uVar14,&uStack_78);
    } while( true );
  }
  System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
            (&uStack_90,*(undefined8 *)PTR_DAT_06075e20);
  puVar2 = PTR_DAT_06073490;
  lVar9 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor__get_SplineElementsManager_2a287b0
                    ();
  if ((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_a8,*(long *)(lVar9 + 0x20),*(undefined8 *)PTR_DAT_060734a0);
    while (uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                              (&uStack_a8,*(undefined8 *)puVar2), (uVar10 & 1) != 0) {
      _Project_Scripts_Gameplay_Boosters_InGameBoosters_RemoveColor_RemoveColor___CountDistinctRemovableUnitIDs_g__TryToIncreaseCount_34_0_2a2b564
                (uVar10,uStack_98,&uStack_78);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_a8,*(undefined8 *)PTR_DAT_06073488);
    if (lStack_68 != 0) {
      return *(undefined4 *)(lStack_68 + 0x20);
    }
  }
  goto LAB_02b29b18;
LAB_02b29874:
  if (plVar11 != (long *)0x0) {
    lVar15 = *plVar11;
    lVar9 = *(long *)puVar2;
    uVar10 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar10 != 0) {
      piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar17 + -2) == lVar9) {
          puVar12 = (undefined8 *)(lVar15 + (long)*piVar17 * 0x10 + 0x138);
          goto LAB_02b298c8;
        }
        uVar10 = uVar10 - 1;
        piVar17 = piVar17 + 4;
      } while (uVar10 != 0);
    }
    puVar12 = (undefined8 *)FUN_028afe54(plVar11,lVar9,0);
LAB_02b298c8:
    (*(code *)*puVar12)(plVar11,puVar12[1]);
  }
  goto LAB_02b2953c;
}

