/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.InventoryData$$AddItemData
void _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__AddItemData (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x0480a27c) */
/* WARNING: Removing unreachable block (ram,0x0480a288) */
/* WARNING: Removing unreachable block (ram,0x0480a29c) */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.InventoryData$$AddItemData
   void _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__AddItemData
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryItemData_o* data, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__AddItemData_2bb37a8
          (long param_1,long param_2)

{
  undefined8 uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  long *plVar21;
  long lVar22;
  uint uVar23;
  undefined1 auStack_70 [16];
  
  puVar3 = PTR_DAT_060815d0;
                    /* try { // try from 02cb37b0 to 02db386b has its CatchHandler @ 02cb3ac8 */
  if ((bRam000000000646efb0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060815d8);
    FUN_028c25b8(PTR_DAT_060815e0);
    FUN_028c25b8(PTR_DAT_060815e8);
    FUN_028c25b8(PTR_DAT_06075cf0);
    FUN_028c25b8(PTR_DAT_060815f0);
    FUN_028c25b8(PTR_DAT_060815d0);
    bRam000000000646efb0 = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar7,0);
  puVar4 = PTR_DAT_060815f0;
  puVar3 = PTR_DAT_06075cf0;
  if (lVar7 == 0) {
LAB_02cb3968:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar21 = (long *)(lVar7 + 0x10);
  *plVar21 = param_2;
  thunk_FUN_028d9024(plVar21,param_2);
  lVar22 = *(long *)(param_1 + 0x18);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    /* try { // try from 02cb386c to 02db3927 has its CatchHandler @ 02cb2f6c */
  System_Predicate_object____ctor_3873ed0(uVar8,lVar7,*(undefined8 *)puVar4,0);
  if (lVar22 == 0) goto LAB_02cb3968;
  uVar9 = System_Collections_Generic_List_object___Exists_35b3e1c
                    (lVar22,uVar8,*(undefined8 *)PTR_DAT_060815e8);
  if ((uVar9 & 1) == 0) {
    lVar7 = *(long *)(param_1 + 0x18);
    if (lVar7 == 0) goto LAB_02cb3968;
    lVar22 = *plVar21;
    lVar14 = *(long *)(lVar7 + 0x10);
    lVar17 = *(long *)PTR_DAT_060815e0;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    if (lVar14 == 0) goto LAB_02cb3968;
    uVar6 = *(uint *)(lVar7 + 0x18);
    if (uVar6 < *(uint *)(lVar14 + 0x18)) {
      *(uint *)(lVar7 + 0x18) = uVar6 + 1;
      plVar15 = (long *)(lVar14 + (long)(int)uVar6 * 8 + 0x20);
      *plVar15 = lVar22;
      thunk_FUN_028d9024(plVar15);
    }
    else {
      System_Collections_Generic_List_object___AddWithResize_35b37f0
                (lVar7,lVar22,*(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
    }
  }
  lVar7 = _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__get_Dictionary_2bb34a8
                    (param_1);
  plVar15 = (long *)*plVar21;
  if (plVar15 == (long *)0x0) goto LAB_02cb3968;
                    /* try { // try from 02cb3928 to 02db392f has its CatchHandler @ 02cb3a3c */
  auStack_70 = (**(code **)(*plVar15 + 0x188))(plVar15,*(undefined8 *)(*plVar15 + 400));
  uVar11 = auStack_70._8_8_;
  uVar8 = auStack_70._0_8_;
  if (lVar7 == 0) goto LAB_02cb3968;
  lVar22 = *plVar21;
                    /* try { // try from 02cb3940 to 02db394b has its CatchHandler @ 02cb3a38 */
  lVar14 = *(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_060815d8 + 0x20) + 0xc0) + 0x118);
  *(int *)(lVar7 + 0x2c) = *(int *)(lVar7 + 0x2c) + 1;
                    /* try { // try from 02cb3964 to 02db396b has its CatchHandler @ 02cb3a34 */
  if (*(long *)(lVar7 + 0x10) == 0) {
    System_Collections_Generic_Dictionary_ItemID__object___Initialize_4709d9c
              (lVar7,0,*(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x10));
  }
  plVar21 = *(long **)(lVar7 + 0x30);
  lVar17 = *(long *)(lVar7 + 0x18);
  if (plVar21 == (long *)0x0) {
    uVar6 = _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID__GetHashCode_2bb311c
                      (auStack_70,*(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 400))
    ;
  }
  else {
    lVar12 = *(long *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 8);
    if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
      lVar12 = FUN_028afd50(lVar12);
    }
    lVar16 = *plVar21;
    uVar9 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar9 != 0) {
      piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == lVar12) {
          puVar10 = (undefined8 *)(lVar16 + (long)(*piVar18 + 1) * 0x10 + 0x138);
          goto LAB_04809f70;
        }
        uVar9 = uVar9 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar9 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar21,lVar12,1);
LAB_04809f70:
    uVar6 = (*(code *)*puVar10)(plVar21,uVar8,uVar11,puVar10[1]);
  }
  lVar12 = *(long *)(lVar7 + 0x10);
  if (lVar12 == 0) goto LAB_0480a2cc;
  uVar23 = *(uint *)(lVar12 + 0x18);
  uVar6 = uVar6 & 0x7fffffff;
  iVar20 = 0;
  if (uVar23 != 0) {
    iVar20 = (int)uVar6 / (int)uVar23;
  }
  uVar13 = uVar6 - iVar20 * uVar23;
  if (uVar23 <= uVar13) {
LAB_0480a2c8:
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  piVar18 = (int *)(lVar12 + (ulong)uVar13 * 4 + 0x20);
  uVar23 = *piVar18 - 1;
  if (plVar21 == (long *)0x0) {
    if (lVar17 == 0) goto LAB_0480a2cc;
    uVar8 = *(undefined8 *)(lVar17 + 0x18);
    uVar13 = (uint)uVar8;
    if (uVar23 < uVar13) {
      iVar20 = 0;
      do {
        uVar13 = (uint)uVar8;
        lVar12 = (long)(int)uVar23;
        if (*(uint *)(lVar17 + lVar12 * 0x20 + 0x20) == uVar6) {
          plVar21 = (long *)FUN_03f0dd80(*(undefined8 *)
                                          (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x18));
          if (*(uint *)(lVar17 + 0x18) <= uVar23) goto LAB_0480a2c8;
          if (plVar21 == (long *)0x0) goto LAB_0480a2cc;
          lVar16 = lVar17 + lVar12 * 0x20;
          uVar9 = (**(code **)(*plVar21 + 0x1b8))
                            (plVar21,*(undefined8 *)(lVar16 + 0x28),*(undefined8 *)(lVar16 + 0x30),
                             auStack_70._0_8_,auStack_70._8_8_,*(undefined8 *)(*plVar21 + 0x1c0));
          if ((uVar9 & 1) != 0) {
            return 0;
          }
          uVar13 = *(uint *)(lVar17 + 0x18);
        }
        if (uVar13 <= uVar23) goto LAB_0480a2c8;
        uVar23 = *(uint *)(lVar17 + lVar12 * 0x20 + 0x24);
        if ((int)uVar13 <= iVar20) {
          System_ThrowHelper__ThrowInvalidOperationException_ConcurrentOperationsNotSupported_4ed43e4
                    (0);
        }
        uVar8 = *(undefined8 *)(lVar17 + 0x18);
        iVar20 = iVar20 + 1;
        uVar13 = (uint)uVar8;
      } while (uVar23 < uVar13);
    }
  }
  else {
    if (lVar17 == 0) goto LAB_0480a2cc;
    uVar8 = *(undefined8 *)(lVar17 + 0x18);
    uVar13 = (uint)uVar8;
    if (uVar23 < uVar13) {
      iVar20 = 0;
      do {
        uVar5 = auStack_70._8_8_;
        uVar11 = auStack_70._0_8_;
        uVar13 = (uint)uVar8;
        lVar12 = lVar17 + (long)(int)uVar23 * 0x20;
        if (*(uint *)(lVar12 + 0x20) == uVar6) {
          uVar8 = *(undefined8 *)(lVar12 + 0x28);
          uVar1 = *(undefined8 *)(lVar12 + 0x30);
          lVar12 = *(long *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 8);
          if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
            lVar12 = FUN_028afd50(lVar12);
          }
          lVar16 = *plVar21;
          uVar9 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar9 != 0) {
            piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            do {
              if (*(long *)(piVar19 + -2) == lVar12) {
                puVar10 = (undefined8 *)(lVar16 + (long)*piVar19 * 0x10 + 0x138);
                goto LAB_0480a054;
              }
              uVar9 = uVar9 - 1;
              piVar19 = piVar19 + 4;
            } while (uVar9 != 0);
          }
          puVar10 = (undefined8 *)FUN_028afe54(plVar21,lVar12,0);
LAB_0480a054:
          uVar9 = (*(code *)*puVar10)(plVar21,uVar8,uVar1,uVar11,uVar5,puVar10[1]);
          if ((uVar9 & 1) != 0) {
            return 0;
          }
          uVar13 = *(uint *)(lVar17 + 0x18);
        }
        if (uVar13 <= uVar23) goto LAB_0480a2c8;
        uVar23 = *(uint *)(lVar17 + (long)(int)uVar23 * 0x20 + 0x24);
        if ((int)uVar13 <= iVar20) {
          System_ThrowHelper__ThrowInvalidOperationException_ConcurrentOperationsNotSupported_4ed43e4
                    (0);
        }
        uVar8 = *(undefined8 *)(lVar17 + 0x18);
        iVar20 = iVar20 + 1;
        uVar13 = (uint)uVar8;
      } while (uVar23 < uVar13);
    }
  }
  if (*(int *)(lVar7 + 0x28) < 1) {
    uVar23 = *(uint *)(lVar7 + 0x20);
    if (uVar23 == uVar13) {
      System_Collections_Generic_Dictionary_ItemID__object___Resize_470a668
                (lVar7,*(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x1b8));
      lVar14 = *(long *)(lVar7 + 0x10);
      *(uint *)(lVar7 + 0x20) = uVar23 + 1;
      if (lVar14 == 0) goto LAB_0480a2cc;
      uVar13 = *(uint *)(lVar14 + 0x18);
      iVar20 = 0;
      if (uVar13 != 0) {
        iVar20 = (int)uVar6 / (int)uVar13;
      }
      uVar2 = uVar6 - iVar20 * uVar13;
      if (uVar13 <= uVar2) goto LAB_0480a2c8;
      lVar17 = *(long *)(lVar7 + 0x18);
      piVar18 = (int *)(lVar14 + (ulong)uVar2 * 4 + 0x20);
    }
    else {
      lVar17 = *(long *)(lVar7 + 0x18);
      *(uint *)(lVar7 + 0x20) = uVar23 + 1;
    }
    if (lVar17 == 0) {
LAB_0480a2cc:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(uint *)(lVar17 + 0x18) <= uVar23) goto LAB_0480a2c8;
    lVar14 = (long)(int)uVar23;
  }
  else {
    *(int *)(lVar7 + 0x28) = *(int *)(lVar7 + 0x28) + -1;
    uVar23 = *(uint *)(lVar7 + 0x24);
    if (*(uint *)(lVar17 + 0x18) <= uVar23) goto LAB_0480a2c8;
    lVar14 = (long)(int)uVar23;
    *(undefined4 *)(lVar7 + 0x24) = *(undefined4 *)(lVar17 + lVar14 * 0x20 + 0x24);
  }
  lVar17 = lVar17 + lVar14 * 0x20;
  *(uint *)(lVar17 + 0x20) = uVar6;
  *(int *)(lVar17 + 0x24) = *piVar18 + -1;
  *(undefined1 (*) [16])(lVar17 + 0x28) = auStack_70;
  thunk_FUN_028d9024(lVar17 + 0x30,0);
  *(long *)(lVar17 + 0x38) = lVar22;
  thunk_FUN_028d9024((long *)(lVar17 + 0x38));
  *piVar18 = uVar23 + 1;
  return 1;
}

