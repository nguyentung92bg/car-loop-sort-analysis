/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.InventoryData$$RemoveItemData
void _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__RemoveItemData (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData_o* __this, _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.InventoryData$$RemoveItemData
   void _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__RemoveItemData
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData_o* __this,
   _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, const MethodInfo* method); */

ulong _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__RemoveItemData_2bb3974
                (long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined *puVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  int *piVar19;
  long lVar20;
  long *plVar21;
  uint uVar22;
  ulong uVar23;
  uint *puVar24;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar8 = PTR_DAT_060815f8;
                    /* try { // try from 02cb397c to 02db3987 has its CatchHandler @ 02cb3a30 */
                    /* try { // try from 02cb399c to 02db39a3 has its CatchHandler @ 02cb3a28 */
  if ((bRam000000000646efb1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081600);
                    /* try { // try from 02cb39b4 to 02db39bf has its CatchHandler @ 02cb3a24 */
    FUN_028c25b8(PTR_DAT_06081608);
    FUN_028c25b8(PTR_DAT_06075cf0);
    FUN_028c25b8(PTR_DAT_06081610);
                    /* try { // try from 02cb39d8 to 02db39db has its CatchHandler @ 02cb3ac0 */
    FUN_028c25b8(PTR_DAT_060815f8);
                    /* try { // try from 02cb39dc to 02db39df has its CatchHandler @ 02cb3a9c */
                    /* try { // try from 02cb39e0 to 02db39e3 has its CatchHandler @ 02cb3a98 */
    bRam000000000646efb1 = 1;
  }
                    /* try { // try from 02cb39e4 to 02db39e7 has its CatchHandler @ 02cb3a94 */
                    /* try { // try from 02cb39e8 to 02db39eb has its CatchHandler @ 02cb3abc */
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar8);
                    /* try { // try from 02cb39ec to 02db39ef has its CatchHandler @ 02cb3a74 */
                    /* try { // try from 02cb39f0 to 02db39f3 has its CatchHandler @ 02cb3a70 */
                    /* try { // try from 02cb39f4 to 02db39f7 has its CatchHandler @ 02cb3a6c */
  System_Object___ctor_4ef61b4(lVar10,0);
                    /* try { // try from 02cb39f8 to 02db39fb has its CatchHandler @ 02cb3ac4 */
  if (lVar10 != 0) {
                    /* try { // try from 02cb39fc to 02db39ff has its CatchHandler @ 02cb3a68 */
                    /* try { // try from 02cb3a00 to 02db3a03 has its CatchHandler @ 02cb3a64 */
    *(undefined8 *)(lVar10 + 0x18) = param_3;
                    /* try { // try from 02cb3a04 to 02db3a07 has its CatchHandler @ 02cb3a60 */
                    /* try { // try from 02cb3a08 to 02db3a0b has its CatchHandler @ 02cb3ab0 */
                    /* try { // try from 02cb3a0c to 02db3a0f has its CatchHandler @ 02cb3a58 */
    *(undefined8 *)(lVar10 + 0x10) = param_2;
                    /* try { // try from 02cb3a10 to 02db3a13 has its CatchHandler @ 02cb3a84 */
    thunk_FUN_028d9024((undefined8 *)(lVar10 + 0x18),0);
                    /* try { // try from 02cb3a14 to 02db3a17 has its CatchHandler @ 02cb3a54 */
                    /* try { // try from 02cb3a18 to 02db3a1b has its CatchHandler @ 02cb3a80 */
                    /* try { // try from 02cb3a1c to 02db3a1f has its CatchHandler @ 02cb3a7c */
    uVar11 = _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__ItemDataExists_2bb36a8
                       (param_1,*(undefined8 *)(lVar10 + 0x10),*(undefined8 *)(lVar10 + 0x18));
                    /* try { // try from 02cb3a20 to 02db3a23 has its CatchHandler @ 02cb3aac */
    if ((uVar11 & 1) == 0) {
                    /* catch() { ... } // from try @ 02cb39dc with catch @ 02cb3a9c */
                    /* catch() { ... } // from try @ 02cb362c with catch @ 02cb3aa0 */
                    /* catch() { ... } // from try @ 02cb3438 with catch @ 02cb3aa4 */
                    /* catch() { ... } // from try @ 02cb30d4 with catch @ 02cb3aa8 */
      return uVar11;
    }
                    /* catch() { ... } // from try @ 02cb39b4 with catch @ 02cb3a24
                       try { // try from 02cb3a24 to 02db3adf has its CatchHandler @ 02cb2f6c */
                    /* catch() { ... } // from try @ 02cb399c with catch @ 02cb3a28 */
    lVar20 = *(long *)(param_1 + 0x18);
                    /* catch() { ... } // from try @ 02cb31f4 with catch @ 02cb3a2c */
                    /* catch() { ... } // from try @ 02cb397c with catch @ 02cb3a30 */
                    /* catch() { ... } // from try @ 02cb3964 with catch @ 02cb3a34 */
    uVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075cf0);
                    /* catch() { ... } // from try @ 02cb3940 with catch @ 02cb3a38 */
                    /* catch() { ... } // from try @ 02cb3928 with catch @ 02cb3a3c */
                    /* catch() { ... } // from try @ 02cb348c with catch @ 02cb3a40 */
                    /* catch() { ... } // from try @ 02cb36ac with catch @ 02cb3a44 */
                    /* catch() { ... } // from try @ 02cb3214 with catch @ 02cb3a48 */
                    /* catch() { ... } // from try @ 02cb31f8 with catch @ 02cb3a4c */
                    /* catch() { ... } // from try @ 02cb3140 with catch @ 02cb3a50 */
    System_Predicate_object____ctor_3873ed0(uVar12,lVar10,*(undefined8 *)PTR_DAT_06081610,0);
                    /* catch() { ... } // from try @ 02cb3a14 with catch @ 02cb3a54 */
    if (lVar20 != 0) {
                    /* catch() { ... } // from try @ 02cb3a0c with catch @ 02cb3a58 */
                    /* catch() { ... } // from try @ 02cb3494 with catch @ 02cb3a5c */
                    /* catch() { ... } // from try @ 02cb3a04 with catch @ 02cb3a60 */
                    /* catch() { ... } // from try @ 02cb3a00 with catch @ 02cb3a64 */
                    /* catch() { ... } // from try @ 02cb39fc with catch @ 02cb3a68 */
                    /* catch() { ... } // from try @ 02cb39f4 with catch @ 02cb3a6c */
      System_Collections_Generic_List_object___RemoveAll_35b4fdc
                (lVar20,uVar12,*(undefined8 *)PTR_DAT_06081608);
                    /* catch() { ... } // from try @ 02cb39f0 with catch @ 02cb3a70 */
                    /* catch() { ... } // from try @ 02cb39ec with catch @ 02cb3a74 */
      lVar20 = _GameCore_Modules_Economy_Scripts_Inventory_Data_InventoryData__get_Dictionary_2bb34a8
                         (param_1);
                    /* catch() { ... } // from try @ 02cb31c8 with catch @ 02cb3a78 */
      if (lVar20 != 0) {
                    /* catch() { ... } // from try @ 02cb3158 with catch @ 02cb3a7c
                       catch() { ... } // from try @ 02cb3a1c with catch @ 02cb3a7c */
                    /* catch() { ... } // from try @ 02cb3128 with catch @ 02cb3a80
                       catch() { ... } // from try @ 02cb3a18 with catch @ 02cb3a80 */
        uVar12 = *(undefined8 *)(lVar10 + 0x10);
        uVar2 = *(undefined8 *)(lVar10 + 0x18);
                    /* catch() { ... } // from try @ 02cb3108 with catch @ 02cb3a84
                       catch() { ... } // from try @ 02cb3a10 with catch @ 02cb3a84 */
                    /* catch() { ... } // from try @ 02cb3234 with catch @ 02cb3a88 */
                    /* catch() { ... } // from try @ 02cb36d0 with catch @ 02cb3a8c */
                    /* catch() { ... } // from try @ 02cb36b0 with catch @ 02cb3a90 */
        lVar10 = *(long *)PTR_DAT_06081600;
                    /* catch() { ... } // from try @ 02cb39e4 with catch @ 02cb3a94 */
                    /* catch() { ... } // from try @ 02cb39e0 with catch @ 02cb3a98 */
        if (*(long *)(lVar20 + 0x10) != 0) {
          plVar21 = *(long **)(lVar20 + 0x30);
          uStack_70 = uVar12;
          uStack_68 = uVar2;
          if (plVar21 == (long *)0x0) {
            uVar9 = _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID__GetHashCode_2bb311c
                              (&uStack_70,
                               *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 400));
          }
          else {
            lVar14 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 8);
            if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
              lVar14 = FUN_028afd50(lVar14);
            }
            lVar16 = *plVar21;
            uVar11 = (ulong)*(ushort *)(lVar16 + 0x12e);
            if (uVar11 != 0) {
              piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
              do {
                if (*(long *)(piVar19 + -2) == lVar14) {
                  puVar13 = (undefined8 *)(lVar16 + (long)(*piVar19 + 1) * 0x10 + 0x138);
                  goto LAB_0480a900;
                }
                uVar11 = uVar11 - 1;
                piVar19 = piVar19 + 4;
              } while (uVar11 != 0);
            }
            puVar13 = (undefined8 *)FUN_028afe54(plVar21,lVar14,1);
LAB_0480a900:
            uVar9 = (*(code *)*puVar13)(plVar21,uVar12,uVar2,puVar13[1]);
          }
          lVar14 = *(long *)(lVar20 + 0x10);
          if (lVar14 == 0) {
LAB_0480ab34:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar22 = *(uint *)(lVar14 + 0x18);
          uVar9 = uVar9 & 0x7fffffff;
          iVar7 = 0;
          if (uVar22 != 0) {
            iVar7 = (int)uVar9 / (int)uVar22;
          }
          uVar6 = uVar9 - iVar7 * uVar22;
          if (uVar22 <= uVar6) {
LAB_0480ab38:
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          uVar22 = *(int *)(lVar14 + (ulong)uVar6 * 4 + 0x20) - 1;
          if (-1 < (int)uVar22) {
            uVar11 = 0xffffffff;
            do {
              uVar2 = uStack_68;
              uVar12 = uStack_70;
              lVar14 = *(long *)(lVar20 + 0x18);
              if (lVar14 == 0) goto LAB_0480ab34;
              if (*(uint *)(lVar14 + 0x18) <= uVar22) goto LAB_0480ab38;
              uVar23 = (ulong)uVar22;
              lVar16 = lVar14 + uVar23 * 0x20;
              puVar24 = (uint *)(lVar16 + 0x20);
              if (*puVar24 == uVar9) {
                plVar21 = *(long **)(lVar20 + 0x30);
                if (plVar21 == (long *)0x0) {
                  plVar21 = (long *)FUN_03f0dd80(*(undefined8 *)
                                                  (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x18
                                                  ));
                  if (plVar21 == (long *)0x0) goto LAB_0480ab34;
                  lVar17 = lVar14 + uVar23 * 0x20;
                  uVar18 = (**(code **)(*plVar21 + 0x1b8))
                                     (plVar21,*(undefined8 *)(lVar17 + 0x28),
                                      *(undefined8 *)(lVar17 + 0x30),uStack_70,uStack_68,
                                      *(undefined8 *)(*plVar21 + 0x1c0));
                }
                else {
                  if (plVar21 == (long *)0x0) goto LAB_0480ab34;
                  lVar15 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 8);
                  lVar17 = lVar14 + uVar23 * 0x20;
                  uVar1 = *(undefined8 *)(lVar17 + 0x28);
                  uVar3 = *(undefined8 *)(lVar17 + 0x30);
                  if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
                    lVar15 = FUN_028afd50(lVar15);
                  }
                  lVar17 = *plVar21;
                  uVar18 = (ulong)*(ushort *)(lVar17 + 0x12e);
                  if (uVar18 != 0) {
                    piVar19 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar19 + -2) == lVar15) {
                        puVar13 = (undefined8 *)(lVar17 + (long)*piVar19 * 0x10 + 0x138);
                        goto LAB_0480aa48;
                      }
                      uVar18 = uVar18 - 1;
                      piVar19 = piVar19 + 4;
                    } while (uVar18 != 0);
                  }
                  puVar13 = (undefined8 *)FUN_028afe54(plVar21,lVar15,0);
LAB_0480aa48:
                  uVar18 = (*(code *)*puVar13)(plVar21,uVar1,uVar3,uVar12,uVar2,puVar13[1]);
                }
                if ((uVar18 & 1) != 0) {
                  if ((int)(uint)uVar11 < 0) {
                    lVar10 = *(long *)(lVar20 + 0x10);
                    if (lVar10 == 0) goto LAB_0480ab34;
                    if (*(uint *)(lVar10 + 0x18) <= uVar6) goto LAB_0480ab38;
                    *(int *)(lVar10 + (ulong)uVar6 * 4 + 0x20) =
                         *(int *)(lVar14 + uVar23 * 0x20 + 0x24) + 1;
                  }
                  else {
                    lVar10 = *(long *)(lVar20 + 0x18);
                    if (lVar10 == 0) goto LAB_0480ab34;
                    if (*(uint *)(lVar10 + 0x18) <= (uint)uVar11) goto LAB_0480ab38;
                    *(undefined4 *)(lVar10 + uVar11 * 0x20 + 0x24) =
                         *(undefined4 *)(lVar14 + uVar23 * 0x20 + 0x24);
                  }
                  *puVar24 = 0xffffffff;
                  uVar5 = *(undefined4 *)(lVar20 + 0x24);
                  lVar14 = lVar14 + uVar23 * 0x20;
                  *(undefined8 *)(lVar14 + 0x30) = 0;
                  *(undefined8 *)(lVar14 + 0x38) = 0;
                  *(undefined8 *)(lVar14 + 0x28) = 0;
                  *(undefined4 *)(lVar14 + 0x24) = uVar5;
                  *(uint *)(lVar20 + 0x24) = uVar22;
                  *(ulong *)(lVar20 + 0x28) =
                       CONCAT44((int)((ulong)*(undefined8 *)(lVar20 + 0x28) >> 0x20) + 1,
                                (int)*(undefined8 *)(lVar20 + 0x28) + 1);
                  return 1;
                }
              }
              uVar4 = *(uint *)(lVar16 + 0x24);
              uVar11 = (ulong)uVar22;
              uVar22 = uVar4;
            } while (-1 < (int)uVar4);
          }
        }
        return 0;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02cb316c with catch @ 02cb3aac
                       catch() { ... } // from try @ 02cb3a20 with catch @ 02cb3aac */
  FUN_028c284c();
}

