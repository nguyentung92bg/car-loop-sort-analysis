/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$GetKnownItems
System_Collections_Generic_List_InventoryItem__o* _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetKnownItems (System_Collections_Generic_List_InventoryItem__o* items, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$GetKnownItems
   System_Collections_Generic_List_InventoryItem__o*
   _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetKnownItems
   (System_Collections_Generic_List_InventoryItem__o* items, const MethodInfo* method); */

long _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetKnownItems_29d253c
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  
  if ((bRam000000000646df8a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076600);
    FUN_028c25b8(PTR_DAT_06076608);
    FUN_028c25b8(PTR_DAT_06078258);
    FUN_028c25b8(PTR_DAT_06078190);
    bRam000000000646df8a = 1;
  }
  puVar3 = PTR_DAT_06078190;
  if (param_1 == 0) {
    return 0;
  }
  lVar4 = *(long *)PTR_DAT_06078190;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar3;
  }
  puVar2 = PTR_DAT_06076600;
  lVar10 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
  if (lVar10 == 0) {
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar3;
    }
    uVar11 = **(undefined8 **)(lVar4 + 0xb8);
    lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076608);
    System_Predicate_object____ctor_3873ed0(lVar10,uVar11,*(undefined8 *)PTR_DAT_06078258,0);
    plVar5 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x10);
    *plVar5 = lVar10;
    thunk_FUN_028d9024(plVar5,lVar10);
  }
  lVar4 = *(long *)puVar2;
  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8);
  }
  if ((*(byte *)(**(long **)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x135) & 1) == 0) {
    FUN_028afd50();
  }
  lVar6 = thunk_FUN_0287a350();
  System_Collections_Generic_List_object____ctor_35b2fbc
            (lVar6,*(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x110));
  if (0 < *(int *)(param_1 + 0x18)) {
    lVar12 = 4;
    do {
      lVar8 = *(long *)(param_1 + 0x10);
      if (lVar8 == 0) goto LAB_036b4040;
      if ((ulong)*(uint *)(lVar8 + 0x18) <= lVar12 - 4U) {
LAB_036b4044:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      if (lVar10 == 0) goto LAB_036b4040;
      uVar7 = (**(code **)(lVar10 + 0x18))
                        (*(undefined8 *)(lVar10 + 0x40),*(undefined8 *)(lVar8 + lVar12 * 8),
                         *(undefined8 *)(lVar10 + 0x28));
      if ((uVar7 & 1) != 0) {
        lVar8 = *(long *)(param_1 + 0x10);
        if (lVar8 == 0) goto LAB_036b4040;
        if ((ulong)*(uint *)(lVar8 + 0x18) <= lVar12 - 4U) goto LAB_036b4044;
        if (lVar6 == 0) {
LAB_036b4040:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar11 = *(undefined8 *)(lVar8 + lVar12 * 8);
        lVar8 = *(long *)(lVar6 + 0x10);
        lVar9 = *(long *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x80);
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (lVar8 == 0) goto LAB_036b4040;
        uVar1 = *(uint *)(lVar6 + 0x18);
        if (uVar1 < *(uint *)(lVar8 + 0x18)) {
          *(uint *)(lVar6 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = uVar11;
          thunk_FUN_028d9024();
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar6,uVar11,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70))
          ;
        }
      }
      lVar8 = lVar12 + -3;
      lVar12 = lVar12 + 1;
    } while (lVar8 < *(int *)(param_1 + 0x18));
  }
  return lVar6;
}

