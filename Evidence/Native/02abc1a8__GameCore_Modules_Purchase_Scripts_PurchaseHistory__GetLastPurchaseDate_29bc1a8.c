/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetLastPurchaseDate
System_Nullable_DateTime__o _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetLastPurchaseDate (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, System_String_o* universalID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetLastPurchaseDate
   System_Nullable_DateTime__o
   _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetLastPurchaseDate
   (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, System_String_o* universalID,
   const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetLastPurchaseDate_29bc1a8
          (long param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646dea9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060777b0);
    FUN_028c25b8(PTR_DAT_060777b8);
    FUN_028c25b8(PTR_DAT_06073ae0);
    bRam000000000646dea9 = 1;
  }
  uVar3 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  puVar2 = PTR_DAT_060777b8;
  lVar5 = *(long *)(param_1 + 0x10);
  if (lVar5 != 0) {
    iVar6 = *(int *)(lVar5 + 0x18);
    if ((uVar3 & 1) == 0) {
      do {
        iVar6 = iVar6 + -1;
        if (iVar6 < 0) goto LAB_02abc2a4;
        if ((*(long *)(param_1 + 0x10) == 0) ||
           (lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                              (*(long *)(param_1 + 0x10),iVar6,*(undefined8 *)puVar2), lVar5 == 0))
        goto LAB_02abc2c0;
        uVar3 = System_String__op_Equality_4d37bc0(*(undefined8 *)(lVar5 + 0x10),param_2,0);
      } while ((uVar3 & 1) == 0);
      lVar5 = *(long *)(param_1 + 0x10);
      if (lVar5 == 0) goto LAB_02abc2c0;
      uVar4 = *(undefined8 *)puVar2;
    }
    else {
      if (iVar6 < 1) {
LAB_02abc2a4:
        uStack_40 = 0;
        uStack_38 = 0;
        goto LAB_02abc2a8;
      }
      uVar4 = *(undefined8 *)PTR_DAT_060777b8;
      iVar6 = iVar6 + -1;
    }
    lVar5 = System_Collections_Generic_List_object___get_Item_35b3520(lVar5,iVar6,uVar4);
    if (lVar5 != 0) {
      uStack_40 = 0;
      uStack_38 = 0;
      System_Nullable_DateTime____ctor_37d2ecc
                (&uStack_40,*(undefined8 *)(lVar5 + 0x20),*(undefined8 *)PTR_DAT_06073ae0);
LAB_02abc2a8:
      auVar1._8_8_ = uStack_38;
      auVar1._0_8_ = uStack_40;
      return auVar1;
    }
  }
LAB_02abc2c0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

