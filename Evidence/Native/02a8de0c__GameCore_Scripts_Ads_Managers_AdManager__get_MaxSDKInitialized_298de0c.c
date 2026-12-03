/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_MaxSDKInitialized
bool _GameCore_Scripts_Ads_Managers_AdManager__get_MaxSDKInitialized (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_MaxSDKInitialized
   bool _GameCore_Scripts_Ads_Managers_AdManager__get_MaxSDKInitialized
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

bool _GameCore_Scripts_Ads_Managers_AdManager__get_MaxSDKInitialized_298de0c(void)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  
  if ((bRam000000000646dd00 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075888);
    bRam000000000646dd00 = 1;
  }
  uVar2 = _GameCore_Scripts_Utilities_LevelEditorQuickPlay__get_IsActive_2d02234(0);
  if ((uVar2 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_06075888 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar3 = RollicGames_Advertisements_RLAdvertisementManager__get_Instance_4fe8e88(0);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    bVar1 = *(char *)(lVar3 + 0x21) != '\0';
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

