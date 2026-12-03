/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$RebindHoldersToGrid
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RebindHoldersToGrid (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a1efb4) */
/* WARNING: Removing unreachable block (ram,0x02a1efd0) */
/* WARNING: Removing unreachable block (ram,0x02a1efec) */
/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$RebindHoldersToGrid
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RebindHoldersToGrid
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RebindHoldersToGrid_291ec6c
               (long param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  int iVar16;
  
  if ((bRam000000000646d8f9 & 1) == 0) {
                    /* try { // try from 02a1ec8c to 02b1ec8f has its CatchHandler @ 02a1ecf4 */
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071600);
                    /* try { // try from 02a1ecb4 to 02b1ecc7 has its CatchHandler @ 02a1ecdc */
    FUN_028c25b8(PTR_DAT_06071608);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_060733f0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1ecb4 with catch @ 02a1ecdc
                        */
    FUN_028c25b8(PTR_DAT_060734d0);
    FUN_028c25b8(PTR_DAT_060734d8);
    bRam000000000646d8f9 = 1;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1ec8c with catch @ 02a1ecf4
                        */
  lVar8 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid_291c0ac();
  puVar7 = PTR_DAT_060734d8;
  puVar6 = PTR_DAT_06071600;
  puVar5 = PTR_DAT_060715f0;
  puVar4 = PTR_DAT_0606da20;
                    /* try { // try from 02a1ecf8 to 02b1ed3f has its CatchHandler @ 02a1ecf8
                       catch() { ... } // from try @ 02a1ecf8 with catch @ 02a1ecf8
                       catch() { ... } // from try @ 02a1f020 with catch @ 02a1ecf8
                       catch() { ... } // from try @ 02a1f078 with catch @ 02a1ecf8
                       catch() { ... } // from try @ 02a1f118 with catch @ 02a1ecf8
                       catch() { ... } // from try @ 02a1f16c with catch @ 02a1ecf8 */
  if (lVar8 != 0) {
    iVar16 = 0;
    while (*(long *)(lVar8 + 0x48) != 0) {
      if (*(int *)(*(long *)(lVar8 + 0x48) + 0x18) <= iVar16) {
                    /* try { // try from 02a1eddc to 02b1edf3 has its CatchHandler @ 02a1f160 */
        lVar8 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_HolderSpawner_291c048
                          ();
        if ((lVar8 != 0) &&
           (plVar9 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                       (lVar8,0,*(undefined8 *)puVar5), plVar9 != (long *)0x0)) {
          lVar8 = *plVar9;
                    /* try { // try from 02a1edf8 to 02b1ee0b has its CatchHandler @ 02a1f0f0 */
          uVar14 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar14 == 0) goto LAB_02a1ee28;
          piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          goto LAB_02a1ee10;
        }
        break;
      }
      lVar8 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid_291c0ac
                        ();
                    /* try { // try from 02a1ed40 to 02b1ed43 has its CatchHandler @ 02a1f160 */
                    /* try { // try from 02a1ed48 to 02b1ed4b has its CatchHandler @ 02a1f130 */
                    /* try { // try from 02a1ed54 to 02b1ed5b has its CatchHandler @ 02a1f120 */
      if ((((lVar8 == 0) || (*(long *)(lVar8 + 0x48) == 0)) ||
          (lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                             (*(long *)(lVar8 + 0x48),iVar16,*(undefined8 *)puVar7), lVar8 == 0)) ||
         (lVar8 = *(long *)(lVar8 + 0x28), lVar8 == 0)) break;
      iVar1 = *(int *)(lVar8 + 0x18);
      *(undefined4 *)(lVar8 + 0x18) = 0;
      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
      if (0 < iVar1) {
                    /* try { // try from 02a1ed74 to 02b1ed8b has its CatchHandler @ 02a1f160 */
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar8 + 0x10),0,iVar1,0);
      }
      lVar8 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid_291c0ac
                        ();
                    /* try { // try from 02a1ed90 to 02b1eda3 has its CatchHandler @ 02a1f108 */
      if (((lVar8 == 0) || (*(long *)(lVar8 + 0x48) == 0)) ||
         ((lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                             (*(long *)(lVar8 + 0x48),iVar16,*(undefined8 *)puVar7), lVar8 == 0 ||
          (lVar8 = *(long *)(lVar8 + 0x30), lVar8 == 0)))) break;
      iVar1 = *(int *)(lVar8 + 0x18);
                    /* try { // try from 02a1edac to 02b1edb3 has its CatchHandler @ 02a1f0ec */
      *(undefined4 *)(lVar8 + 0x18) = 0;
      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar8 + 0x10),0,iVar1,0);
      }
      iVar16 = iVar16 + 1;
      lVar8 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid_291c0ac
                        ();
      if (lVar8 == 0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    uVar14 = uVar14 - 1;
    piVar15 = piVar15 + 4;
    if (uVar14 == 0) break;
LAB_02a1ee10:
                    /* try { // try from 02a1ee14 to 02b1ee1b has its CatchHandler @ 02a1f0e8 */
    if (*(long *)(piVar15 + -2) == *(long *)puVar6) {
      puVar10 = (undefined8 *)(lVar8 + (long)*piVar15 * 0x10 + 0x138);
      goto LAB_02a1ee44;
    }
  }
LAB_02a1ee28:
  puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar6,0);
                    /* try { // try from 02a1ee34 to 02b1eea7 has its CatchHandler @ 02a1f160 */
LAB_02a1ee44:
  plVar9 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
  puVar6 = PTR_DAT_06071608;
  puVar5 = PTR_DAT_0606e130;
  if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar8 = *plVar9;
    uVar14 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar14 != 0) {
      piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)puVar5) {
                    /* try { // try from 02a1eea8 to 02b1eeb3 has its CatchHandler @ 02a1f12c */
          puVar10 = (undefined8 *)(lVar8 + (long)*piVar15 * 0x10 + 0x138);
          goto LAB_02a1eeb4;
        }
        uVar14 = uVar14 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar14 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar5,0);
LAB_02a1eeb4:
    uVar14 = (*(code *)*puVar10)(plVar9,puVar10[1]);
    if ((uVar14 & 1) == 0) {
                    /* try { // try from 02a1ef44 to 02b1ef4b has its CatchHandler @ 02a1f0d0 */
      if (plVar9 == (long *)0x0) goto LAB_02a1efa8;
      lVar8 = *plVar9;
                    /* try { // try from 02a1ef54 to 02b1ef5b has its CatchHandler @ 02a1f080 */
      uVar14 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar14 == 0) goto LAB_02a1ef80;
      piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      break;
    }
                    /* try { // try from 02a1eec4 to 02b1eeeb has its CatchHandler @ 02a1f148 */
    lVar8 = *plVar9;
    uVar14 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar14 != 0) {
      piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)puVar6) {
          puVar10 = (undefined8 *)(lVar8 + (long)*piVar15 * 0x10 + 0x138);
          goto LAB_02a1ef10;
        }
        uVar14 = uVar14 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar14 != 0);
    }
                    /* try { // try from 02a1eefc to 02b1ef03 has its CatchHandler @ 02a1f128 */
    puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar6,0);
LAB_02a1ef10:
    plVar11 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
    uVar12 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid_291c0ac
                       ();
    if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a1efe4 to 02b1f01f has its CatchHandler @ 02a1f124 */
      FUN_028c284c(uVar12,uVar12);
    }
                    /* try { // try from 02a1ef38 to 02b1ef3f has its CatchHandler @ 02a1f160 */
    (**(code **)(*plVar11 + 0x388))(plVar11,uVar12,*(undefined8 *)(*plVar11 + 0x390));
  } while( true );
  while( true ) {
    uVar14 = uVar14 - 1;
    piVar15 = piVar15 + 4;
                    /* try { // try from 02a1ef7c to 02b1ef83 has its CatchHandler @ 02a1f0b8 */
    if (uVar14 == 0) break;
                    /* try { // try from 02a1ef70 to 02b1ef77 has its CatchHandler @ 02a1f160 */
    if (*(long *)(piVar15 + -2) == *(long *)puVar4) {
      puVar10 = (undefined8 *)(lVar8 + (long)*piVar15 * 0x10 + 0x138);
      goto LAB_02a1ef9c;
    }
  }
LAB_02a1ef80:
  puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar4,0);
                    /* try { // try from 02a1ef8c to 02b1ef93 has its CatchHandler @ 02a1f07c */
LAB_02a1ef9c:
  (*(code *)*puVar10)(plVar9,puVar10[1]);
LAB_02a1efa8:
  if ((bRam000000000646d8fa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606fd28);
    FUN_028c25b8(PTR_DAT_060734e0);
    FUN_028c25b8(PTR_DAT_060734d0);
    FUN_028c25b8(PTR_DAT_060734d8);
    bRam000000000646d8fa = 1;
  }
  lVar8 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid_291c0ac();
  if ((lVar8 == 0) || (*(long *)(lVar8 + 0x48) == 0)) {
LAB_02a1f1fc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar2 = *(uint *)(*(long *)(lVar8 + 0x48) + 0x18);
  plVar9 = (long *)(param_1 + 0x70);
  if ((*plVar9 == 0) || (uVar2 != *(uint *)(*plVar9 + 0x18))) {
    lVar8 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606fd28,(ulong)uVar2);
    *plVar9 = lVar8;
    thunk_FUN_028d9024(plVar9,lVar8);
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  puVar4 = PTR_DAT_060734d8;
  if (0 < (int)uVar2) {
    uVar14 = 0;
    do {
      lVar8 = *plVar9;
      lVar13 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid_291c0ac
                         ();
      if ((((lVar13 == 0) || (*(long *)(lVar13 + 0x48) == 0)) ||
          (lVar13 = System_Collections_Generic_List_object___get_Item_35b3520
                              (*(long *)(lVar13 + 0x48),uVar14 & 0xffffffff,*(undefined8 *)puVar4),
          lVar13 == 0)) || ((*(long *)(lVar13 + 0x28) == 0 || (lVar8 == 0)))) goto LAB_02a1f1fc;
      if (*(uint *)(lVar8 + 0x18) <= uVar14) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      lVar8 = lVar8 + uVar14;
      uVar14 = uVar14 + 1;
      *(bool *)(lVar8 + 0x20) = 0 < *(int *)(*(long *)(lVar13 + 0x28) + 0x18);
    } while (uVar2 != uVar14);
  }
  if (!bVar3) {
    return;
  }
  if ((bRam000000000646d8fb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073460);
    FUN_028c25b8(PTR_DAT_060734b0);
    FUN_028c25b8(PTR_DAT_060734b8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d8fb = 1;
  }
  puVar6 = PTR_DAT_060734b8;
  puVar5 = PTR_DAT_06073460;
  puVar4 = PTR_DAT_0606d8f8;
  lVar8 = *(long *)(param_1 + 0x20);
  if (lVar8 != 0) {
    iVar16 = 0;
    do {
      if (*(int *)(lVar8 + 0x18) <= iVar16) {
        return;
      }
      uVar12 = System_Collections_Generic_List_object___get_Item_35b3520
                         (lVar8,iVar16,*(undefined8 *)puVar6);
      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar4);
      }
      uVar14 = UnityEngine_Object__op_Inequality_58688bc(uVar12,0,0);
      if ((uVar14 & 1) != 0) {
        if (((*(long *)(param_1 + 0x20) == 0) ||
            (lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                               (*(long *)(param_1 + 0x20),iVar16,*(undefined8 *)puVar6), lVar8 == 0)
            ) || (plVar9 = (long *)_Project_Scripts_Gameplay_Items_Vehicle__get_HolderItem_2b66974
                                             (lVar8,0), plVar9 == (long *)0x0)) break;
        lVar8 = *plVar9;
        uVar12 = *(undefined8 *)(param_1 + 0x70);
        uVar14 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar14 != 0) {
          piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == *(long *)puVar5) {
              puVar10 = (undefined8 *)(lVar8 + (long)(*piVar15 + 0xf) * 0x10 + 0x138);
              goto LAB_02a1f340;
            }
            uVar14 = uVar14 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar14 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar5,0xf);
LAB_02a1f340:
        (*(code *)*puVar10)(plVar9,uVar12,puVar10[1]);
      }
      lVar8 = *(long *)(param_1 + 0x20);
      iVar16 = iVar16 + 1;
    } while (lVar8 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

