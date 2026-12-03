/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$ShowInterstitialAdMaxSdk
void _GameCore_Scripts_Ads_Managers_AdManager__ShowInterstitialAdMaxSdk (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$ShowInterstitialAdMaxSdk
   void _GameCore_Scripts_Ads_Managers_AdManager__ShowInterstitialAdMaxSdk
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t source, const MethodInfo* method);
    */

void _GameCore_Scripts_Ads_Managers_AdManager__ShowInterstitialAdMaxSdk_298f4e8
               (long param_1,undefined4 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 *puVar6;
  
  puVar4 = PTR_DAT_06075888;
  if ((bRam000000000646dd07 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075888);
    bRam000000000646dd07 = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = RollicGames_Advertisements_RLAdvertisementManager__get_Instance_4fe8e88(0);
  if (lVar5 != 0) {
    RollicGames_Advertisements_RLAdvertisementManager__showInterstitial_4ff6da0(lVar5,param_2,0);
    puVar6 = (undefined8 *)(param_1 + 0x60);
    *puVar6 = 0;
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)puVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)puVar6 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

