/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_NoAdsProductCanBePurchased
bool _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsProductCanBePurchased (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_NoAdsProductCanBePurchased
   bool _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsProductCanBePurchased
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsProductCanBePurchased_298b714
               (undefined8 param_1)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  
                    /* try { // try from 02a8b71c to 02b8b723 has its CatchHandler @ 02a8b724 */
  uVar2 = _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsPurchased_298b8c4();
  if ((uVar2 & 1) == 0) {
    lVar3 = _GameCore_Scripts_Ads_Managers_AdManager__get_AdsHistory_298d430(param_1);
    if ((lVar3 == 0) || (*(long *)(lVar3 + 0x18) == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    bVar1 = 0 < *(int *)(*(long *)(lVar3 + 0x18) + 0x24);
  }
  else {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02a8b708 with catch @ 02a8b724
                       catch(type#2 @ 00000000) { ... } // from try @ 02a8b71c with catch @ 02a8b724
                        */
    bVar1 = false;
  }
  return bVar1;
}

