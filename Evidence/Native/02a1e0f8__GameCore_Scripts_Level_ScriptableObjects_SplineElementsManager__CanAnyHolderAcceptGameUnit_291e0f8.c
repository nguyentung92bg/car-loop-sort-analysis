/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$CanAnyHolderAcceptGameUnit
bool _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__CanAnyHolderAcceptGameUnit (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, System_Collections_Generic_List_Vehicle__o* pendingUnits, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a1e5f8) */
/* WARNING: Removing unreachable block (ram,0x02a1e5e8) */
/* IL2CPP:
   _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$CanAnyHolderAcceptGameUnit
   bool _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__CanAnyHolderAcceptGameUnit
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this,
   System_Collections_Generic_List_Vehicle__o* pendingUnits, const MethodInfo* method); */

byte _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__CanAnyHolderAcceptGameUnit_291e0f8
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  int iVar13;
  undefined8 uVar14;
  byte bVar15;
  uint uVar16;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  puVar1 = PTR_DAT_06073470;
  if ((bRam000000000646d8f7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073488);
    FUN_028c25b8(PTR_DAT_06073490);
    FUN_028c25b8(PTR_DAT_06073498);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1e02c with catch @ 02a1e15c
                        */
    FUN_028c25b8(PTR_DAT_060715f0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1df00 with catch @ 02a1e160
                        */
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071600);
    FUN_028c25b8(PTR_DAT_06071608);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_060734a0);
    FUN_028c25b8(PTR_DAT_060734b0);
    FUN_028c25b8(PTR_DAT_060734b8);
    FUN_028c25b8(PTR_DAT_06071610);
    FUN_028c25b8(PTR_DAT_060734c0);
    FUN_028c25b8(PTR_DAT_06073470);
    bRam000000000646d8f7 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  lVar5 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_HolderSpawner_291c048
                    ();
  lVar9 = *(long *)puVar1;
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c(lVar9);
    lVar9 = *(long *)puVar1;
  }
  lVar12 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x20);
  if (lVar12 == 0) {
    if (*(int *)(lVar9 + 0xe0) == 0) {
      FUN_028c272c(lVar9);
      lVar9 = *(long *)puVar1;
    }
    uVar14 = **(undefined8 **)(lVar9 + 0xb8);
    lVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071610);
    System_Predicate_object____ctor_3873ed0(lVar12,uVar14,*(undefined8 *)PTR_DAT_060734c0,0);
    plVar6 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
    *plVar6 = lVar12;
    thunk_FUN_028d9024(plVar6,lVar12);
  }
  if ((lVar5 == 0) ||
     (plVar6 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                 (lVar5,lVar12,*(undefined8 *)PTR_DAT_060715f0),
     plVar6 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = *plVar6;
  uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06071600) {
        puVar7 = (undefined8 *)(lVar5 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_02a1e2e8;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06071600,0);
LAB_02a1e2e8:
  plVar6 = (long *)(*(code *)*puVar7)(plVar6,puVar7[1]);
  puVar4 = PTR_DAT_060734b8;
  puVar3 = PTR_DAT_060734a0;
  puVar2 = PTR_DAT_06073490;
  puVar1 = PTR_DAT_0606e130;
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  bVar15 = 0;
LAB_02a1e320:
  lVar5 = *plVar6;
  uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
        puVar7 = (undefined8 *)(lVar5 + (long)*piVar11 * 0x10 + 0x138);
        goto LAB_02a1e36c;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,0);
LAB_02a1e36c:
  uVar10 = (*(code *)*puVar7)(plVar6,puVar7[1]);
  if ((uVar10 & 1) != 0) {
    lVar5 = *plVar6;
    uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06071608) {
          puVar7 = (undefined8 *)(lVar5 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_02a1e3d0;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06071608,0);
LAB_02a1e3d0:
    plVar8 = (long *)(*(code *)*puVar7)(plVar6,puVar7[1]);
    if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_98,*(long *)(param_1 + 0x20),*(undefined8 *)puVar3);
    uStack_78 = uStack_90;
    uStack_80 = uStack_98;
    uStack_70 = uStack_88;
    do {
      uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                         (&uStack_80,*(undefined8 *)puVar2);
      if ((uVar10 & 1) == 0) {
        uVar16 = 8;
        goto LAB_02a1e450;
      }
      if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar10 = (**(code **)(*plVar8 + 0x2e8))(plVar8,uStack_70,0,*(undefined8 *)(*plVar8 + 0x2f0));
    } while ((uVar10 & 1) == 0);
    bVar15 = 1;
    uVar16 = 7;
LAB_02a1e450:
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_80,*(undefined8 *)PTR_DAT_06073488);
    if ((uVar16 | 8) != 8) goto LAB_02a1e508;
    if ((param_2 != 0) && (0 < *(int *)(param_2 + 0x18))) {
      iVar13 = 0;
      do {
        uVar14 = System_Collections_Generic_List_object___get_Item_35b3520
                           (param_2,iVar13,*(undefined8 *)puVar4);
        if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c(uVar14,uVar14);
        }
        uVar10 = (**(code **)(*plVar8 + 0x2e8))(plVar8,uVar14,0,*(undefined8 *)(*plVar8 + 0x2f0));
        if ((uVar10 & 1) != 0) {
          bVar15 = 1;
          uVar16 = 7;
          goto LAB_02a1e508;
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < *(int *)(param_2 + 0x18));
    }
    goto LAB_02a1e320;
  }
  uVar16 = 0xc;
LAB_02a1e508:
  if (plVar6 != (long *)0x0) {
    lVar5 = *plVar6;
    uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_0606da20) {
          puVar7 = (undefined8 *)(lVar5 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_02a1e560;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_0606da20,0);
LAB_02a1e560:
    (*(code *)*puVar7)(plVar6,puVar7[1]);
  }
  return uVar16 == 7 & bVar15;
}

