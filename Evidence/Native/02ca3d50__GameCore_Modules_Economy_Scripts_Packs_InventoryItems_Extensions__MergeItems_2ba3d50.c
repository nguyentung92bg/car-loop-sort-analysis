/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.Extensions$$MergeItems
System_Collections_Generic_List_InventoryItem__o* _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__MergeItems (System_Collections_Generic_IList_InventoryItem__o* items, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02ca4138) */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.Extensions$$MergeItems
   System_Collections_Generic_List_InventoryItem__o*
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__MergeItems
   (System_Collections_Generic_IList_InventoryItem__o* items, const MethodInfo* method); */

long _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__MergeItems_2ba3d50
               (long *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  int *piVar15;
  long *plVar16;
  
  puVar3 = PTR_DAT_06072810;
  puVar2 = PTR_DAT_06072808;
  if ((bRam000000000646eef8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06081108);
    FUN_028c25b8(PTR_DAT_06081110);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_060723e0);
    FUN_028c25b8(PTR_DAT_06072800);
    FUN_028c25b8(PTR_DAT_06076620);
    FUN_028c25b8(PTR_DAT_06072808);
    FUN_028c25b8(PTR_DAT_06072810);
    FUN_028c25b8(PTR_DAT_06076608);
    FUN_028c25b8(PTR_DAT_06081118);
    FUN_028c25b8(PTR_DAT_06081120);
    bRam000000000646eef8 = 1;
  }
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar8,*(undefined8 *)puVar2);
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar12 = *param_1;
  uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar14 != 0) {
    piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_06081108) {
        puVar9 = (undefined8 *)(lVar12 + (long)*piVar15 * 0x10 + 0x138);
        goto LAB_02ca3e8c;
      }
      uVar14 = uVar14 - 1;
      piVar15 = piVar15 + 4;
    } while (uVar14 != 0);
  }
  puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06081108,0);
LAB_02ca3e8c:
  plVar10 = (long *)(*(code *)*puVar9)(param_1,puVar9[1]);
  puVar7 = PTR_DAT_06081120;
  puVar6 = PTR_DAT_06081118;
  puVar5 = PTR_DAT_06081110;
  puVar4 = PTR_DAT_06076620;
  puVar3 = PTR_DAT_06076608;
  puVar2 = PTR_DAT_0606e130;
  if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar12 = *plVar10;
    uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar14 != 0) {
      piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)puVar2) {
          puVar9 = (undefined8 *)(lVar12 + (long)*piVar15 * 0x10 + 0x138);
          goto LAB_02ca3f1c;
        }
        uVar14 = uVar14 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar14 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar2,0);
LAB_02ca3f1c:
    uVar14 = (*(code *)*puVar9)(plVar10,puVar9[1]);
    if ((uVar14 & 1) == 0) {
      if (plVar10 == (long *)0x0) {
        return lVar8;
      }
      lVar12 = *plVar10;
      uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar14 == 0) goto LAB_02ca40d4;
      piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      break;
    }
    lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
    System_Object___ctor_4ef61b4(lVar12,0);
    lVar13 = *plVar10;
    uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
    if (uVar14 != 0) {
      piVar15 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)puVar5) {
          puVar9 = (undefined8 *)(lVar13 + (long)*piVar15 * 0x10 + 0x138);
          goto LAB_02ca3f8c;
        }
        uVar14 = uVar14 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar14 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar5,0);
LAB_02ca3f8c:
    lVar13 = (*(code *)*puVar9)(plVar10,puVar9[1]);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    plVar16 = (long *)(lVar12 + 0x10);
    *plVar16 = lVar13;
    thunk_FUN_028d9024(plVar16);
    uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    System_Predicate_object____ctor_3873ed0(uVar11,lVar12,*(undefined8 *)puVar6,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar12 = System_Collections_Generic_List_object___Find_35b3e58
                       (lVar8,uVar11,*(undefined8 *)puVar4);
    if (lVar12 == 0) {
      lVar12 = *plVar16;
      uVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060723e0);
      _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor_2ba29ac
                (uVar11,lVar12);
      lVar12 = *(long *)(lVar8 + 0x10);
      lVar13 = *(long *)PTR_DAT_06072800;
      *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar1 = *(uint *)(lVar8 + 0x18);
      if (uVar1 < *(uint *)(lVar12 + 0x18)) {
        *(uint *)(lVar8 + 0x18) = uVar1 + 1;
        puVar9 = (undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
        *puVar9 = uVar11;
        thunk_FUN_028d9024(puVar9,uVar11);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar8,uVar11,*(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
      }
    }
    else if (*(int *)(lVar12 + 0x14) != 2) {
      if (*plVar16 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      *(int *)(lVar12 + 0x18) = *(int *)(*plVar16 + 0x18) + *(int *)(lVar12 + 0x18);
    }
  } while( true );
  while( true ) {
    uVar14 = uVar14 - 1;
    piVar15 = piVar15 + 4;
    if (uVar14 == 0) break;
    if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar9 = (undefined8 *)(lVar12 + (long)*piVar15 * 0x10 + 0x138);
      goto LAB_02ca40f0;
    }
  }
LAB_02ca40d4:
  puVar9 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_0606da20,0);
LAB_02ca40f0:
  (*(code *)*puVar9)(plVar10,puVar9[1]);
  return lVar8;
}

