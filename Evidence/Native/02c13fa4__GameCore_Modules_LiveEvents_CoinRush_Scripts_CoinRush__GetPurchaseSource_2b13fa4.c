/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$GetPurchaseSource
int32_t _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetPurchaseSource (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$GetPurchaseSource
   int32_t _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetPurchaseSource
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

undefined4 _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetPurchaseSource_2b13fa4(void)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined4 uVar5;
  
  puVar1 = PTR_DAT_060740c0;
  if ((bRam000000000646e9f8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713f8);
    FUN_028c25b8(PTR_DAT_060740c0);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e9f8 = 1;
  }
  lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar3 != 0) {
    uVar4 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_IsGrantedOutsideStoreFlow_29cf2a0
                      (lVar3,0);
    if ((uVar4 & 1) == 0) {
      if (**(long **)(*(long *)PTR_DAT_060713f8 + 0xb8) != 0) {
        iVar2 = _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_StoreVisitSource_29bd9a0
                          (**(long **)(*(long *)PTR_DAT_060713f8 + 0xb8),0);
        if (iVar2 == 0) {
          if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) goto LAB_02c1408c;
          uVar4 = _GameCore_Scripts_GameManager__GameStatusEquals_2cff950
                            (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),4,0);
          uVar5 = 0xb;
          if ((uVar4 & 1) == 0) {
            uVar5 = 0xd;
          }
        }
        else {
          uVar5 = 0xc;
        }
        return uVar5;
      }
    }
    else {
      lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
      if (lVar3 != 0) {
        return *(undefined4 *)(lVar3 + 0x94);
      }
    }
  }
LAB_02c1408c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

