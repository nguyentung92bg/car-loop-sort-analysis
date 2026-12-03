/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_BannerHeightInDensityIndependentPixel
float _GameCore_Scripts_Ads_Managers_AdManager__get_BannerHeightInDensityIndependentPixel (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_BannerHeightInDensityIndependentPixel
   float _GameCore_Scripts_Ads_Managers_AdManager__get_BannerHeightInDensityIndependentPixel
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

float _GameCore_Scripts_Ads_Managers_AdManager__get_BannerHeightInDensityIndependentPixel_298df70
                (void)

{
  undefined *puVar1;
  undefined *puVar2;
  float fVar3;
  float fVar4;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646dcf1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06076698);
    bRam000000000646dcf1 = 1;
  }
  puVar2 = PTR_DAT_06076698;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar4 = (float)_GameCore_Scripts_Utilities_Extensions_Extensions__ScreenRatio_2d09840(0);
  fVar3 = 90.0;
  if (fVar4 <= 0.5625) {
    fVar3 = 50.0;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar4 = (float)MaxSdkUtils__GetAdaptiveBannerHeight_4bc5410(0xbf800000,0);
  if (fVar3 <= fVar4) {
    fVar3 = fVar4;
  }
  return fVar3;
}

