/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetPurchases
System_Collections_Generic_List_Purchase__o* _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetPurchases (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, System_Nullable_int__o firstXHours, System_Nullable_int__o lastXHours, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetPurchases
   System_Collections_Generic_List_Purchase__o*
   _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetPurchases
   (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, System_Nullable_int__o
   firstXHours, System_Nullable_int__o lastXHours, const MethodInfo* method); */

long _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetPurchases_29bb9b8
               (long param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined1 auVar13 [16];
  
  puVar2 = PTR_DAT_060777f8;
  if ((bRam000000000646dea7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077800);
    FUN_028c25b8(PTR_DAT_060777a0);
    FUN_028c25b8(PTR_DAT_06077808);
    FUN_028c25b8(PTR_DAT_060777f8);
    bRam000000000646dea7 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  uVar5 = System_Object___ctor_4ef61b4(lVar4,0);
  auVar13 = _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetStartAndFinishDate_29bbda4
                      (uVar5,param_2,param_3);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined1 (*) [16])(lVar4 + 0x10) = auVar13;
  puVar3 = PTR_DAT_06077808;
  puVar2 = PTR_DAT_06077800;
  lVar11 = *(long *)(param_1 + 0x10);
  if (lVar11 == 0) {
    return 0;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060777a0);
  System_Predicate_object____ctor_3873ed0(lVar6,lVar4,*(undefined8 *)puVar3,0);
  lVar4 = *(long *)puVar2;
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8);
  }
  if ((*(byte *)(**(long **)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x135) & 1) == 0) {
    FUN_028afd50();
  }
  lVar7 = thunk_FUN_0287a350();
  System_Collections_Generic_List_object____ctor_35b2fbc
            (lVar7,*(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x110));
  if (0 < *(int *)(lVar11 + 0x18)) {
    lVar12 = 4;
    do {
      lVar9 = *(long *)(lVar11 + 0x10);
      if (lVar9 == 0) goto LAB_036b4040;
      if ((ulong)*(uint *)(lVar9 + 0x18) <= lVar12 - 4U) {
LAB_036b4044:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      if (lVar6 == 0) goto LAB_036b4040;
      uVar8 = (**(code **)(lVar6 + 0x18))
                        (*(undefined8 *)(lVar6 + 0x40),*(undefined8 *)(lVar9 + lVar12 * 8),
                         *(undefined8 *)(lVar6 + 0x28));
      if ((uVar8 & 1) != 0) {
        lVar9 = *(long *)(lVar11 + 0x10);
        if (lVar9 == 0) goto LAB_036b4040;
        if ((ulong)*(uint *)(lVar9 + 0x18) <= lVar12 - 4U) goto LAB_036b4044;
        if (lVar7 == 0) {
LAB_036b4040:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar5 = *(undefined8 *)(lVar9 + lVar12 * 8);
        lVar9 = *(long *)(lVar7 + 0x10);
        lVar10 = *(long *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x80);
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        if (lVar9 == 0) goto LAB_036b4040;
        uVar1 = *(uint *)(lVar7 + 0x18);
        if (uVar1 < *(uint *)(lVar9 + 0x18)) {
          *(uint *)(lVar7 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20) = uVar5;
          thunk_FUN_028d9024();
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar7,uVar5,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70))
          ;
        }
      }
      lVar9 = lVar12 + -3;
      lVar12 = lVar12 + 1;
    } while (lVar9 < *(int *)(lVar11 + 0x18));
  }
  return lVar7;
}

