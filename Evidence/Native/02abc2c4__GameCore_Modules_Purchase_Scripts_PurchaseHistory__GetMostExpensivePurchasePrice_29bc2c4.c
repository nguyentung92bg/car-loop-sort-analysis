/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetMostExpensivePurchasePrice
float _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetMostExpensivePurchasePrice (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetMostExpensivePurchasePrice
   float _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetMostExpensivePurchasePrice
   (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, const MethodInfo* method); */

float _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetMostExpensivePurchasePrice_29bc2c4
                (long param_1)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  float fVar4;
  
  if ((bRam000000000646deaa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060777b0);
    FUN_028c25b8(PTR_DAT_060777b8);
    bRam000000000646deaa = 1;
  }
  puVar1 = PTR_DAT_060777b8;
  lVar2 = *(long *)(param_1 + 0x10);
  if (((lVar2 == 0) || (iVar3 = *(int *)(lVar2 + 0x18) + -1, *(int *)(lVar2 + 0x18) < 1)) ||
     (iVar3 < 0)) {
    return 0.0;
  }
  fVar4 = 0.0;
  while (lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar2,iVar3,*(undefined8 *)puVar1), lVar2 != 0) {
    if (fVar4 < *(float *)(lVar2 + 0x30)) {
      if ((*(long *)(param_1 + 0x10) == 0) ||
         (lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                            (*(long *)(param_1 + 0x10),iVar3,*(undefined8 *)puVar1), lVar2 == 0))
      break;
      fVar4 = *(float *)(lVar2 + 0x30);
    }
    iVar3 = iVar3 + -1;
    if (iVar3 < 0) {
      return fVar4;
    }
    lVar2 = *(long *)(param_1 + 0x10);
    if (lVar2 == 0) break;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

