/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_CanOfferBeShownInLevel
bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CanOfferBeShownInLevel (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$get_CanOfferBeShownInLevel
   bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CanOfferBeShownInLevel
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_CanOfferBeShownInLevel_2b12250
               (undefined8 param_1)

{
  bool bVar1;
  long lVar2;
  
  if ((bRam000000000646e9d8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060779a0);
    bRam000000000646e9d8 = 1;
  }
  lVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetClaimableTotalReward_2b122c4
                    (param_1);
  bVar1 = false;
  if (lVar2 != 0) {
    if ((*(long *)(lVar2 + 0x18) == 0) ||
       (lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                          (*(long *)(lVar2 + 0x18),0,*(undefined8 *)PTR_DAT_060779a0), lVar2 == 0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    bVar1 = 0 < *(int *)(lVar2 + 0x18);
  }
  return bVar1;
}

