/* IL2CPP: _GameCore.Scripts.Gameplay.Data.Attempt$$AddInventoryItemChange
void _GameCore_Scripts_Gameplay_Data_Attempt__AddInventoryItemChange (_GameCore_Scripts_Gameplay_Data_Attempt_o* __this, _GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo_o changeInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x047f1a14) */
/* WARNING: Removing unreachable block (ram,0x047f1a04) */
/* WARNING: Removing unreachable block (ram,0x047f1a38) */
/* IL2CPP: _GameCore.Scripts.Gameplay.Data.Attempt$$AddInventoryItemChange
   void _GameCore_Scripts_Gameplay_Data_Attempt__AddInventoryItemChange
   (_GameCore_Scripts_Gameplay_Data_Attempt_o* __this,
   _GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo_o changeInfo, const
   MethodInfo* method); */

ulong _GameCore_Scripts_Gameplay_Data_Attempt__AddInventoryItemChange_294c7a0
                (ulong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  int *piVar15;
  long *plVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  int *piVar20;
  int iVar21;
  undefined4 uStack_64;
  
  uVar7 = param_1;
  if ((bRam000000000646da9f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074f28);
    FUN_028c25b8(PTR_DAT_06074f30);
    FUN_028c25b8(PTR_DAT_06074f38);
    FUN_028c25b8(PTR_DAT_06074f40);
    uVar7 = FUN_028c25b8(PTR_DAT_06074f48);
    bRam000000000646da9f = 1;
  }
  if (param_2[9] == 200) {
    return uVar7;
  }
  if ((int)param_2[7] < 1) {
    plVar16 = (long *)(param_1 + 0x30);
    lVar17 = *plVar16;
  }
  else {
    plVar16 = (long *)(param_1 + 0x38);
    lVar17 = *plVar16;
  }
  if (lVar17 == 0) {
    lVar17 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06074f48);
                    /* try { // try from 02a4c83c to 02b4ce53 has its CatchHandler @ 02a4c83c
                       catch() { ... } // from try @ 02a4c83c with catch @ 02a4c83c
                       catch() { ... } // from try @ 02a4e5b8 with catch @ 02a4c83c
                       catch() { ... } // from try @ 02a4e65c with catch @ 02a4c83c
                       catch() { ... } // from try @ 02a4e888 with catch @ 02a4c83c
                       catch() { ... } // from try @ 02a4ea58 with catch @ 02a4c83c
                       catch() { ... } // from try @ 02a4eb34 with catch @ 02a4c83c
                       catch() { ... } // from try @ 02a4ec08 with catch @ 02a4c83c
                       catch() { ... } // from try @ 02a4ec1c with catch @ 02a4c83c
                       catch() { ... } // from try @ 02a4ec5c with catch @ 02a4c83c */
    System_Collections_Generic_Dictionary_Int32Enum__int____ctor_46efe28
              (lVar17,*(undefined8 *)PTR_DAT_06074f30);
    *plVar16 = lVar17;
    thunk_FUN_028d9024(plVar16,lVar17);
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  uVar7 = System_Collections_Generic_Dictionary_Int32Enum__int___TryAdd_46f25e4
                    (lVar17,*param_2,param_2[7],*(undefined8 *)PTR_DAT_06074f28);
  if ((uVar7 & 1) != 0) {
    return uVar7;
  }
  uVar1 = *param_2;
  iVar5 = System_Collections_Generic_Dictionary_Int32Enum__int___get_Item_46f0b70
                    (lVar17,uVar1,*(undefined8 *)PTR_DAT_06074f38);
  iVar2 = param_2[7];
  lVar10 = *(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_06074f40 + 0x20) + 0xc0) + 0x118);
  *(int *)(lVar17 + 0x2c) = *(int *)(lVar17 + 0x2c) + 1;
  uStack_64 = uVar1;
  if (*(long *)(lVar17 + 0x10) == 0) {
    System_Collections_Generic_Dictionary_Int32Enum__int___Initialize_46f1528
              (lVar17,0,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x10));
  }
  plVar16 = *(long **)(lVar17 + 0x30);
  lVar19 = *(long *)(lVar17 + 0x18);
  if (plVar16 == (long *)0x0) {
    uVar6 = System_Int32__GetHashCode_4eb01e0(&uStack_64,0);
  }
  else {
    lVar9 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 8);
    if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
      lVar9 = FUN_028afd50(lVar9);
    }
    lVar12 = *plVar16;
    uVar7 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar7 != 0) {
      piVar20 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar20 + -2) == lVar9) {
          puVar8 = (undefined8 *)(lVar12 + (long)(*piVar20 + 1) * 0x10 + 0x138);
          goto LAB_047f16f0;
        }
        uVar7 = uVar7 - 1;
        piVar20 = piVar20 + 4;
      } while (uVar7 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar16,lVar9,1);
LAB_047f16f0:
    uVar6 = (*(code *)*puVar8)(plVar16,uVar1,puVar8[1]);
  }
  lVar9 = *(long *)(lVar17 + 0x10);
  if (lVar9 == 0) goto LAB_047f1a44;
  uVar18 = *(uint *)(lVar9 + 0x18);
  uVar6 = uVar6 & 0x7fffffff;
  iVar21 = 0;
  if (uVar18 != 0) {
    iVar21 = (int)uVar6 / (int)uVar18;
  }
  uVar11 = uVar6 - iVar21 * uVar18;
  if (uVar11 < uVar18) {
    piVar20 = (int *)(lVar9 + (ulong)uVar11 * 4 + 0x20);
    uVar18 = *piVar20 - 1;
    if (plVar16 == (long *)0x0) {
      if (lVar19 == 0) goto LAB_047f1a44;
      uVar13 = *(undefined8 *)(lVar19 + 0x18);
      uVar11 = (uint)uVar13;
      if (uVar18 < uVar11) {
        iVar21 = 0;
        do {
          uVar11 = (uint)uVar13;
          lVar9 = (long)(int)uVar18;
          if (*(uint *)(lVar19 + (long)(int)uVar18 * 0x10 + 0x20) == uVar6) {
            plVar16 = (long *)FUN_0315b1a4(*(undefined8 *)
                                            (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x18));
            if (*(uint *)(lVar19 + 0x18) <= uVar18) goto LAB_047f1a40;
            if (plVar16 == (long *)0x0) goto LAB_047f1a44;
            uVar7 = (**(code **)(*plVar16 + 0x1b8))
                              (plVar16,*(undefined4 *)(lVar19 + lVar9 * 0x10 + 0x28),uStack_64,
                               *(undefined8 *)(*plVar16 + 0x1c0));
            if ((uVar7 & 1) != 0) {
              if (uVar18 < *(uint *)(lVar19 + 0x18)) goto LAB_047f19fc;
              goto LAB_047f1a40;
            }
            uVar11 = *(uint *)(lVar19 + 0x18);
          }
          if (uVar11 <= uVar18) goto LAB_047f1a40;
          uVar18 = *(uint *)(lVar19 + lVar9 * 0x10 + 0x24);
          if ((int)uVar11 <= iVar21) {
            System_ThrowHelper__ThrowInvalidOperationException_ConcurrentOperationsNotSupported_4ed43e4
                      (0);
          }
          uVar13 = *(undefined8 *)(lVar19 + 0x18);
          iVar21 = iVar21 + 1;
          uVar11 = (uint)uVar13;
        } while (uVar18 < uVar11);
      }
    }
    else {
      if (lVar19 == 0) goto LAB_047f1a44;
      uVar13 = *(undefined8 *)(lVar19 + 0x18);
      uVar11 = (uint)uVar13;
      if (uVar18 < uVar11) {
        iVar21 = 0;
        do {
          uVar1 = uStack_64;
          uVar11 = (uint)uVar13;
          lVar9 = (long)(int)uVar18;
          if (*(uint *)(lVar19 + (long)(int)uVar18 * 0x10 + 0x20) == uVar6) {
            lVar12 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 8);
            uVar3 = *(undefined4 *)(lVar19 + lVar9 * 0x10 + 0x28);
            if ((*(byte *)(lVar12 + 0x135) & 1) == 0) {
              lVar12 = FUN_028afd50(lVar12);
            }
            lVar14 = *plVar16;
            uVar7 = (ulong)*(ushort *)(lVar14 + 0x12e);
            if (uVar7 != 0) {
              piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
              do {
                if (*(long *)(piVar15 + -2) == lVar12) {
                  puVar8 = (undefined8 *)(lVar14 + (long)*piVar15 * 0x10 + 0x138);
                  goto LAB_047f17d0;
                }
                uVar7 = uVar7 - 1;
                piVar15 = piVar15 + 4;
              } while (uVar7 != 0);
            }
            puVar8 = (undefined8 *)FUN_028afe54(plVar16,lVar12,0);
LAB_047f17d0:
            uVar7 = (*(code *)*puVar8)(plVar16,uVar3,uVar1,puVar8[1]);
            if ((uVar7 & 1) != 0) {
              if (uVar18 < *(uint *)(lVar19 + 0x18)) {
LAB_047f19fc:
                *(int *)(lVar19 + lVar9 * 0x10 + 0x2c) = iVar2 + iVar5;
                return 1;
              }
              goto LAB_047f1a40;
            }
            uVar11 = *(uint *)(lVar19 + 0x18);
          }
          if (uVar11 <= uVar18) goto LAB_047f1a40;
          uVar18 = *(uint *)(lVar19 + lVar9 * 0x10 + 0x24);
          if ((int)uVar11 <= iVar21) {
            System_ThrowHelper__ThrowInvalidOperationException_ConcurrentOperationsNotSupported_4ed43e4
                      (0);
          }
          uVar13 = *(undefined8 *)(lVar19 + 0x18);
          iVar21 = iVar21 + 1;
          uVar11 = (uint)uVar13;
        } while (uVar18 < uVar11);
      }
    }
    if (*(int *)(lVar17 + 0x28) < 1) {
      uVar18 = *(uint *)(lVar17 + 0x20);
      if (uVar18 == uVar11) {
        System_Collections_Generic_Dictionary_Int32Enum__int___Resize_46f1de0
                  (lVar17,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x1b8));
        lVar10 = *(long *)(lVar17 + 0x10);
        *(uint *)(lVar17 + 0x20) = uVar18 + 1;
        if (lVar10 == 0) goto LAB_047f1a44;
        uVar11 = *(uint *)(lVar10 + 0x18);
        iVar21 = 0;
        if (uVar11 != 0) {
          iVar21 = (int)uVar6 / (int)uVar11;
        }
        uVar4 = uVar6 - iVar21 * uVar11;
        if (uVar11 <= uVar4) goto LAB_047f1a40;
        lVar19 = *(long *)(lVar17 + 0x18);
        piVar20 = (int *)(lVar10 + (ulong)uVar4 * 4 + 0x20);
      }
      else {
        lVar19 = *(long *)(lVar17 + 0x18);
        *(uint *)(lVar17 + 0x20) = uVar18 + 1;
      }
      if (lVar19 == 0) {
LAB_047f1a44:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(uint *)(lVar19 + 0x18) <= uVar18) goto LAB_047f1a40;
      lVar10 = (long)(int)uVar18;
    }
    else {
      *(int *)(lVar17 + 0x28) = *(int *)(lVar17 + 0x28) + -1;
      uVar18 = *(uint *)(lVar17 + 0x24);
      if (*(uint *)(lVar19 + 0x18) <= uVar18) goto LAB_047f1a40;
      lVar10 = (long)(int)uVar18;
      *(undefined4 *)(lVar17 + 0x24) = *(undefined4 *)(lVar19 + lVar10 * 0x10 + 0x24);
    }
    lVar19 = lVar19 + lVar10 * 0x10;
    *(uint *)(lVar19 + 0x20) = uVar6;
    *(int *)(lVar19 + 0x24) = *piVar20 + -1;
    *(undefined4 *)(lVar19 + 0x28) = uStack_64;
    *(int *)(lVar19 + 0x2c) = iVar2 + iVar5;
    *piVar20 = uVar18 + 1;
    return 1;
  }
LAB_047f1a40:
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

