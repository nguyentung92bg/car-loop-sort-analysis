/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetPurchaseCountWithUniversalID
int32_t _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetPurchaseCountWithUniversalID (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, System_String_o* universalID, int32_t limitedSearch, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.PurchaseHistory$$GetPurchaseCountWithUniversalID
   int32_t _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetPurchaseCountWithUniversalID
   (_GameCore_Modules_Purchase_Scripts_PurchaseHistory_o* __this, System_String_o* universalID,
   int32_t limitedSearch, const MethodInfo* method); */

int _GameCore_Modules_Purchase_Scripts_PurchaseHistory__GetPurchaseCountWithUniversalID_29bb5b8
              (long param_1,undefined8 param_2,int param_3)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((bRam000000000646dea1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060777b0);
    FUN_028c25b8(PTR_DAT_060777b8);
    bRam000000000646dea1 = 1;
  }
  puVar1 = PTR_DAT_060777b8;
  if (*(long *)(param_1 + 0x10) != 0) {
    iVar6 = *(int *)(*(long *)(param_1 + 0x10) + 0x18);
    iVar5 = iVar6 + -1;
    if (-1 < iVar5) {
      iVar4 = 0;
      iVar6 = -iVar6;
      while( true ) {
        lVar3 = *(long *)(param_1 + 0x10);
        if (param_3 == -1) {
          if (lVar3 == 0) break;
        }
        else {
          if (lVar3 == 0) break;
          if (param_3 <= iVar6 + *(int *)(lVar3 + 0x18)) {
            return iVar4;
          }
        }
        lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar3,iVar5,*(undefined8 *)puVar1);
        if (lVar3 == 0) break;
        uVar2 = System_String__op_Equality_4d37bc0(*(undefined8 *)(lVar3 + 0x10),param_2,0);
        iVar5 = iVar5 + -1;
        iVar4 = iVar4 + (uVar2 & 1);
        iVar6 = iVar6 + 1;
        if (iVar5 < 0) {
          return iVar4;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return 0;
}

