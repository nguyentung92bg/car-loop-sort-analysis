/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$HideBanner
void _GameCore_Scripts_Ads_Managers_AdManager__HideBanner (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$HideBanner
   void _GameCore_Scripts_Ads_Managers_AdManager__HideBanner
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Ads_Managers_AdManager__HideBanner_298e434(long param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06075888;
  if (*(char *)(param_1 + 0x49) == '\0') {
    return;
  }
  if ((bRam000000000646dd04 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075888);
    bRam000000000646dd04 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = RollicGames_Advertisements_RLAdvertisementManager__get_Instance_4fe8e88(0);
  if (lVar2 != 0) {
    RollicGames_Advertisements_RLAdvertisementManager__hideBanner_4ff67ac(lVar2,0);
    *(undefined1 *)(param_1 + 0x49) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

