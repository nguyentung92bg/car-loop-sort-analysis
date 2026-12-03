/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_EndGamePanelPurchaseOfferDisplayable
bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_EndGamePanelPurchaseOfferDisplayable (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_EndGamePanelPurchaseOfferDisplayable
   bool 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_EndGamePanelPurchaseOfferDisplayable
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_EndGamePanelPurchaseOfferDisplayable_2b12508
               (long *param_1)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  
  puVar1 = PTR_DAT_0607df98;
  if ((bRam000000000646e9d9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df98);
    bRam000000000646e9d9 = 1;
  }
  lVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
  if ((lVar4 != 0) && (*(long *)(lVar4 + 0x70) != 0)) {
    if ((*(char *)(*(long *)(lVar4 + 0x70) + 0x18) != '\0') &&
       (uVar5 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsPurchased_2b125a8
                          (param_1), (uVar5 & 1) == 0)) {
      iVar3 = (**(code **)(*param_1 + 0x2e8))(param_1,*(undefined8 *)(*param_1 + 0x2f0));
      if (0 < iVar3) {
        if ((bRam000000000646e9d8 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060779a0);
          bRam000000000646e9d8 = 1;
        }
        lVar4 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetClaimableTotalReward_2b122c4
                          (param_1);
        bVar2 = false;
        if (lVar4 != 0) {
          if ((*(long *)(lVar4 + 0x18) == 0) ||
             (lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                                (*(long *)(lVar4 + 0x18),0,*(undefined8 *)PTR_DAT_060779a0),
             lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          bVar2 = 0 < *(int *)(lVar4 + 0x18);
        }
        return bVar2;
      }
    }
    return false;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

