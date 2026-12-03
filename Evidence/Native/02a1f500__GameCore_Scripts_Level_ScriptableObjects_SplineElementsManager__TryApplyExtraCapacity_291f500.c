/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$TryApplyExtraCapacity
bool _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__TryApplyExtraCapacity (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, int32_t extraCells, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$TryApplyExtraCapacity
   bool _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__TryApplyExtraCapacity
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, int32_t extraCells,
   const MethodInfo* method); */

undefined8
_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__TryApplyExtraCapacity_291f500
          (long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  int *piVar16;
  float fVar17;
  undefined4 uVar18;
  double dVar19;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long *plStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long *plStack_90;
  
  puVar5 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d8fd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733e0);
    FUN_028c25b8(PTR_DAT_060734f0);
    FUN_028c25b8(PTR_DAT_060734f8);
    FUN_028c25b8(PTR_DAT_06073500);
    FUN_028c25b8(PTR_DAT_06073508);
    FUN_028c25b8(PTR_DAT_06073488);
    FUN_028c25b8(PTR_DAT_06073490);
    FUN_028c25b8(PTR_DAT_06073498);
    FUN_028c25b8(PTR_DAT_06072248);
    FUN_028c25b8(PTR_DAT_060733f8);
    FUN_028c25b8(PTR_DAT_060734a0);
    FUN_028c25b8(PTR_DAT_06073440);
    FUN_028c25b8(PTR_DAT_06073448);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d8fd = 1;
  }
  uStack_a0 = 0;
  uStack_98 = 0;
  plStack_90 = (long *)0x0;
  uVar10 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid_291c0ac()
  ;
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar5);
  }
  uVar11 = UnityEngine_Object__op_Equality_58695f4(uVar10,0,0);
  if ((((uVar11 & 1) != 0) || (*(long *)(param_1 + 0x38) == 0)) ||
     (*(int *)(*(long *)(param_1 + 0x38) + 0x18) == 0)) {
                    /* try { // try from 02a1f754 to 02b1f757 has its CatchHandler @ 02a1fb74 */
                    /* try { // try from 02a1f75c to 02b1f75f has its CatchHandler @ 02a1fb44 */
                    /* try { // try from 02a1f768 to 02b1f76f has its CatchHandler @ 02a1fb34 */
    return 0;
  }
  lVar12 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid_291c0ac()
  ;
  if (lVar12 != 0) {
    if (*(int *)(lVar12 + 0x34) < 1) {
      return 0;
    }
    if (*(long *)(param_1 + 0x38) != 0) {
      iVar2 = *(int *)(*(long *)(param_1 + 0x38) + 0x18);
      lVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073508);
      System_Collections_Generic_Dictionary_object__double____ctor_473f45c
                (lVar12,*(undefined8 *)PTR_DAT_060734f0);
      puVar6 = PTR_DAT_060734a0;
      if (*(long *)(param_1 + 0x20) != 0) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_b8,*(long *)(param_1 + 0x20),*(undefined8 *)PTR_DAT_060734a0);
        puVar9 = PTR_DAT_06073500;
        puVar8 = PTR_DAT_06073490;
        puVar7 = PTR_DAT_06073448;
        uStack_98 = uStack_b0;
        uStack_a0 = uStack_b8;
        plStack_90 = plStack_a8;
        iVar2 = iVar2 + -1;
        while (uVar11 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                  (&uStack_a0,*(undefined8 *)puVar8), plVar14 = plStack_90,
              (uVar11 & 1) != 0) {
          if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar11 = UnityEngine_Object__op_Equality_58695f4(plVar14,0,0);
          if ((uVar11 & 1) == 0) {
            if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02a1f968 with catch @ 02a1fa94 */
              FUN_028c284c();
            }
                    /* try { // try from 02a1f70c to 02b1f753 has its CatchHandler @ 02a1f70c
                       catch() { ... } // from try @ 02a1f70c with catch @ 02a1f70c
                       catch() { ... } // from try @ 02a1fa34 with catch @ 02a1f70c
                       catch() { ... } // from try @ 02a1fa8c with catch @ 02a1f70c
                       catch() { ... } // from try @ 02a1fb2c with catch @ 02a1f70c
                       catch() { ... } // from try @ 02a1fb80 with catch @ 02a1f70c */
            if (*(long *)(param_1 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02a1fa84 with catch @ 02a1fa98 */
              FUN_028c284c();
            }
            iVar3 = *(int *)((long)plVar14 + 0x7c);
            iVar4 = iVar2;
            if (iVar3 <= iVar2) {
              iVar4 = iVar3;
            }
            iVar1 = 0;
            if (-1 < iVar3) {
              iVar1 = iVar4;
            }
            lVar13 = System_Collections_Generic_List_object___get_Item_35b3520
                               (*(long *)(param_1 + 0x38),iVar1,*(undefined8 *)puVar7);
            if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a1fa8c to 02b1fad3 has its CatchHandler @ 02a1f70c */
              FUN_028c284c();
            }
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02a1f9a0 with catch @ 02a1fa90 */
              FUN_028c284c();
            }
            System_Collections_Generic_Dictionary_object__double___set_Item_474021c
                      (*(undefined8 *)(lVar13 + 0x18),lVar12,plVar14,*(undefined8 *)puVar9);
          }
        }
                    /* try { // try from 02a1f788 to 02b1f79f has its CatchHandler @ 02a1fb74 */
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_a0,*(undefined8 *)PTR_DAT_06073488);
        lVar13 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid_291c0ac
                           ();
        if (lVar13 != 0) {
          _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__ExpandCapacity_291fc64
                    (lVar13,param_2);
                    /* try { // try from 02a1f7a4 to 02b1f7b7 has its CatchHandler @ 02a1fb1c */
          _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RebindHoldersToGrid_291ec6c
                    (param_1);
          lVar13 = *(long *)(param_1 + 0x38);
          if (lVar13 != 0) {
            iVar2 = *(int *)(lVar13 + 0x18);
            *(undefined4 *)(lVar13 + 0x18) = 0;
            *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
                    /* try { // try from 02a1f7c0 to 02b1f7c7 has its CatchHandler @ 02a1fb00 */
            if (0 < iVar2) {
              System_Array__Clear_4ed59b0(*(undefined8 *)(lVar13 + 0x10),0,iVar2,0);
            }
            lVar13 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid_291c0ac
                               ();
            if (lVar13 != 0) {
              _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AddCheckPoints_291c6f4
                        (param_1,*(undefined8 *)(lVar13 + 0x40));
              lVar13 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid_291c0ac
                                 ();
                    /* try { // try from 02a1f7f0 to 02b1f807 has its CatchHandler @ 02a1fb74 */
              if ((lVar13 != 0) && (*(long *)(param_1 + 0x20) != 0)) {
                iVar2 = *(int *)(lVar13 + 0x34);
                System_Collections_Generic_List_object___GetEnumerator_35b4388
                          (&uStack_b8,*(long *)(param_1 + 0x20),*(undefined8 *)puVar6);
                puVar9 = PTR_DAT_060734f8;
                puVar6 = PTR_DAT_06072248;
                    /* try { // try from 02a1f80c to 02b1f81f has its CatchHandler @ 02a1fb04 */
                uStack_98 = uStack_b0;
                uStack_a0 = uStack_b8;
                plStack_90 = plStack_a8;
                    /* try { // try from 02a1f828 to 02b1f82f has its CatchHandler @ 02a1fafc */
                while (uVar11 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                          (&uStack_a0,*(undefined8 *)puVar8), plVar14 = plStack_90,
                      (uVar11 & 1) != 0) {
                    /* try { // try from 02a1f848 to 02b1f8bb has its CatchHandler @ 02a1fb74 */
                  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  uVar11 = UnityEngine_Object__op_Equality_58695f4(plVar14,0,0);
                  if ((uVar11 & 1) == 0) {
                    if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c284c();
                    }
                    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c284c();
                    }
                    iVar4 = *(int *)((long)plVar14 + 0x7c);
                    uVar10 = System_Collections_Generic_Dictionary_object__double___get_Item_47401b0
                                       (lVar12,plVar14,*(undefined8 *)puVar9);
                    if (*(long *)(param_1 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c284c();
                    }
                    iVar4 = iVar4 + param_2;
                    iVar3 = 0;
                    if (iVar2 != 0) {
                      iVar3 = iVar4 / iVar2;
                    }
                    iVar4 = iVar4 - iVar3 * iVar2;
                    lVar13 = System_Collections_Generic_List_object___get_Item_35b3520
                                       (*(long *)(param_1 + 0x38),iVar4,*(undefined8 *)puVar7);
                    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c284c();
                    }
                    dVar19 = *(double *)(lVar13 + 0x18);
                    /* try { // try from 02a1f8bc to 02b1f8c7 has its CatchHandler @ 02a1fb40 */
                    fVar17 = (float)(**(code **)(*plVar14 + 0x6f8))
                                              (plVar14,*(undefined8 *)(*plVar14 + 0x700));
                    if (*(long *)(param_1 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c284c();
                    }
                    lVar13 = System_Collections_Generic_List_object___get_Item_35b3520
                                       (*(long *)(param_1 + 0x38),iVar4,*(undefined8 *)puVar7);
                    /* try { // try from 02a1f8d8 to 02b1f8ff has its CatchHandler @ 02a1fb5c */
                    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02a1fa58 with catch @ 02a1fab0 */
                      FUN_028c284c();
                    }
                    *(undefined8 *)(lVar13 + 0x20) = plVar14;
                    thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x20),plVar14);
                    plVar14 = (long *)_Project_Scripts_Gameplay_Items_Vehicle__get_SplineFollower_2b668f0
                                                (plVar14,0);
                    if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_028c284c();
                    }
                    lVar13 = *plVar14;
                    uVar18 = *(undefined4 *)(param_1 + 0x50);
                    uVar11 = (ulong)*(ushort *)(lVar13 + 0x12e);
                    if (uVar11 != 0) {
                    /* try { // try from 02a1f910 to 02b1f917 has its CatchHandler @ 02a1fb3c */
                      piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar16 + -2) == *(long *)puVar6) {
                    /* try { // try from 02a1f94c to 02b1f953 has its CatchHandler @ 02a1fb74 */
                          puVar15 = (undefined8 *)(lVar13 + (long)(*piVar16 + 0x12) * 0x10 + 0x138);
                          goto LAB_02a1f950;
                        }
                        uVar11 = uVar11 - 1;
                        piVar16 = piVar16 + 4;
                      } while (uVar11 != 0);
                    }
                    puVar15 = (undefined8 *)FUN_028afe54(plVar14,*(long *)puVar6,0x12);
LAB_02a1f950:
                    /* try { // try from 02a1f958 to 02b1f95f has its CatchHandler @ 02a1fae4 */
                    /* try { // try from 02a1f968 to 02b1f96f has its CatchHandler @ 02a1fa94 */
                    (*(code *)*puVar15)(uVar10,dVar19 + (double)fVar17,uVar18,plVar14,iVar4,iVar2,
                                        param_2,puVar15[1]);
                  }
                }
                    /* try { // try from 02a1f984 to 02b1f98b has its CatchHandler @ 02a1fb74 */
                System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                          (&uStack_a0,*(undefined8 *)PTR_DAT_06073488);
                    /* try { // try from 02a1f990 to 02b1f997 has its CatchHandler @ 02a1facc */
                *(int *)(param_1 + 0x54) = iVar2;
                lVar12 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid_291c0ac
                                   ();
                puVar6 = PTR_DAT_060734a0;
                puVar5 = PTR_DAT_060733e0;
                    /* try { // try from 02a1f9a0 to 02b1f9a7 has its CatchHandler @ 02a1fa90 */
                if (lVar12 != 0) {
                  lVar13 = *(long *)PTR_DAT_060733e0;
                  fVar17 = 7.0 / (*(float *)(lVar12 + 0x30) * 0.25);
                  if (*(float *)(lVar12 + 0x30) <= 4.0) {
                    fVar17 = 7.0;
                  }
                  if (*(int *)(lVar13 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar13 = *(long *)puVar5;
                  }
                  **(float **)(lVar13 + 0xb8) = fVar17;
                  *(float *)(param_1 + 0x50) = 1.0 / fVar17;
                    /* try { // try from 02a1f9f8 to 02b1fa33 has its CatchHandler @ 02a1fb38 */
                  if (*(long *)(param_1 + 0x20) != 0) {
                    System_Collections_Generic_List_object___GetEnumerator_35b4388
                              (&uStack_b8,*(long *)(param_1 + 0x20),*(undefined8 *)puVar6);
                    uStack_98 = uStack_b0;
                    uStack_a0 = uStack_b8;
                    plStack_90 = plStack_a8;
                    while (uVar11 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                              (&uStack_a0,*(undefined8 *)puVar8), (uVar11 & 1) != 0)
                    {
                      if (plStack_90 != (long *)0x0) {
                    /* try { // try from 02a1fa34 to 02b1fa57 has its CatchHandler @ 02a1f70c */
                        (**(code **)(*plStack_90 + 0x768))
                                  (plStack_90,*(undefined8 *)(*plStack_90 + 0x770));
                      }
                    }
                    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                              (&uStack_a0,*(undefined8 *)PTR_DAT_06073488);
                    /* try { // try from 02a1fa58 to 02b1fa6b has its CatchHandler @ 02a1fab0 */
                    if ((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) &&
                       (lVar12 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x40),
                       lVar12 != 0)) {
                      _Project_Scripts_Gameplay_Controllers_GameplayController__ExpandCapacitySilent_2a1c958
                                (lVar12,param_2,0);
                      return 1;
                    /* try { // try from 02a1fa84 to 02b1fa8b has its CatchHandler @ 02a1fa98 */
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

