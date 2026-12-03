/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_BannerHeightInPixel
float _GameCore_Scripts_Ads_Managers_AdManager__get_BannerHeightInPixel (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_BannerHeightInPixel
   float _GameCore_Scripts_Ads_Managers_AdManager__get_BannerHeightInPixel
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

float _GameCore_Scripts_Ads_Managers_AdManager__get_BannerHeightInPixel_298e020(void)

{
  undefined *puVar1;
  float fVar2;
  float fVar3;
  
  puVar1 = PTR_DAT_06076698;
  if ((bRam000000000646dcf2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076698);
    bRam000000000646dcf2 = 1;
  }
  fVar2 = (float)_GameCore_Scripts_Ads_Managers_AdManager__get_BannerHeightInDensityIndependentPixel_298df70
                           ();
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar3 = (float)MaxSdkUtils__GetScreenDensity_4bbad44(0);
  return fVar2 * fVar3;
}

