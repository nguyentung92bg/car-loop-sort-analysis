/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.Extensions$$MergeItems
System_Collections_Generic_List_InventoryItem__o* _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__MergeItems (System_Collections_Generic_IList_CurrencyPack__o* packs, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02ca3b24) */
/* WARNING: Removing unreachable block (ram,0x02ca3c64) */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.InventoryItems.Extensions$$MergeItems
   System_Collections_Generic_List_InventoryItem__o*
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__MergeItems
   (System_Collections_Generic_IList_CurrencyPack__o* packs, const MethodInfo* method); */

long _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__MergeItems_2ba3738
               (long *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  int *piVar16;
  long *plVar17;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  puVar3 = PTR_DAT_06072810;
  puVar2 = PTR_DAT_06072808;
  if ((bRam000000000646eef7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060747a0);
    FUN_028c25b8(PTR_DAT_060747a8);
    FUN_028c25b8(PTR_DAT_060747b0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060810e8);
    FUN_028c25b8(PTR_DAT_060810f0);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_060723e0);
    FUN_028c25b8(PTR_DAT_06072800);
    FUN_028c25b8(PTR_DAT_06076620);
    FUN_028c25b8(PTR_DAT_060747b8);
    FUN_028c25b8(PTR_DAT_06072808);
    FUN_028c25b8(PTR_DAT_06072810);
    FUN_028c25b8(PTR_DAT_06076608);
    FUN_028c25b8(PTR_DAT_060810f8);
    FUN_028c25b8(PTR_DAT_06081100);
    bRam000000000646eef7 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar9,*(undefined8 *)puVar2);
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar13 = *param_1;
  uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
  if (uVar14 != 0) {
    piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
    do {
      if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_060810e8) {
        puVar10 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
        goto LAB_02ca38b0;
      }
      uVar14 = uVar14 - 1;
      piVar16 = piVar16 + 4;
    } while (uVar14 != 0);
  }
  puVar10 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_060810e8,0);
LAB_02ca38b0:
  puVar8 = PTR_DAT_06081100;
  puVar7 = PTR_DAT_060810f8;
  puVar6 = PTR_DAT_06076620;
  puVar5 = PTR_DAT_06076608;
  puVar4 = PTR_DAT_060747a8;
  puVar3 = PTR_DAT_06072800;
  puVar2 = PTR_DAT_060723e0;
  plVar11 = (long *)(*(code *)*puVar10)(param_1,puVar10[1]);
  do {
    if (plVar11 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar13 = *plVar11;
    uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
    if (uVar14 != 0) {
      piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_0606e130) {
          puVar10 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
          goto LAB_02ca3954;
        }
        uVar14 = uVar14 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar14 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_0606e130,0);
LAB_02ca3954:
    uVar14 = (*(code *)*puVar10)(plVar11,puVar10[1]);
    if ((uVar14 & 1) == 0) {
      if (plVar11 == (long *)0x0) {
        return lVar9;
      }
      lVar13 = *plVar11;
      uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar14 == 0) goto LAB_02ca3bd4;
      piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      break;
    }
    lVar13 = *plVar11;
    uVar14 = (ulong)*(ushort *)(lVar13 + 0x12e);
    if (uVar14 != 0) {
      piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_060810f0) {
          puVar10 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
          goto LAB_02ca39bc;
        }
        uVar14 = uVar14 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar14 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_060810f0,0);
LAB_02ca39bc:
    lVar13 = (*(code *)*puVar10)(plVar11,puVar10[1]);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(long *)(lVar13 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_98,*(long *)(lVar13 + 0x18),*(undefined8 *)PTR_DAT_060747b8);
    uStack_78 = uStack_90;
    uStack_80 = uStack_98;
    lStack_70 = lStack_88;
    while (uVar14 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                              (&uStack_80,*(undefined8 *)puVar4), (uVar14 & 1) != 0) {
      lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar8);
      System_Object___ctor_4ef61b4(lVar13,0);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      plVar17 = (long *)(lVar13 + 0x10);
      *plVar17 = lStack_70;
      thunk_FUN_028d9024(plVar17);
      uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
      System_Predicate_object____ctor_3873ed0(uVar12,lVar13,*(undefined8 *)puVar7,0);
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar13 = System_Collections_Generic_List_object___Find_35b3e58
                         (lVar9,uVar12,*(undefined8 *)puVar6);
      if (lVar13 == 0) {
        lVar13 = *plVar17;
        uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor_2ba29ac
                  (uVar12,lVar13);
        lVar13 = *(long *)(lVar9 + 0x10);
        lVar15 = *(long *)puVar3;
        *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar1 = *(uint *)(lVar9 + 0x18);
        if (uVar1 < *(uint *)(lVar13 + 0x18)) {
          *(uint *)(lVar9 + 0x18) = uVar1 + 1;
          puVar10 = (undefined8 *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
          *puVar10 = uVar12;
          thunk_FUN_028d9024(puVar10,uVar12);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar9,uVar12,*(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70)
                    );
        }
      }
      else if (*(int *)(lVar13 + 0x14) != 2) {
        if (*plVar17 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        *(int *)(lVar13 + 0x18) = *(int *)(*plVar17 + 0x18) + *(int *)(lVar13 + 0x18);
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_80,*(undefined8 *)PTR_DAT_060747a0);
  } while( true );
  while( true ) {
    uVar14 = uVar14 - 1;
    piVar16 = piVar16 + 4;
    if (uVar14 == 0) break;
    if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar10 = (undefined8 *)(lVar13 + (long)*piVar16 * 0x10 + 0x138);
      goto LAB_02ca3bf0;
    }
  }
LAB_02ca3bd4:
  puVar10 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_0606da20,0);
LAB_02ca3bf0:
  (*(code *)*puVar10)(plVar11,puVar10[1]);
  return lVar9;
}

