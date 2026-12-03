/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_BannerAdPosition
int32_t _GameCore_Scripts_Ads_Managers_AdManager__get_BannerAdPosition (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$get_BannerAdPosition
   int32_t _GameCore_Scripts_Ads_Managers_AdManager__get_BannerAdPosition
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

undefined4 _GameCore_Scripts_Ads_Managers_AdManager__get_BannerAdPosition_298e0b8(long param_1)

{
  long lVar1;
  undefined8 uStack_18;
  
  if ((bRam000000000646dcf3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060766a0);
    FUN_028c25b8(PTR_DAT_060766a8);
    FUN_028c25b8(PTR_DAT_060766b0);
    FUN_028c25b8(PTR_DAT_060766b8);
    bRam000000000646dcf3 = 1;
  }
  if ((*(long *)(param_1 + 0x28) == 0) ||
     (lVar1 = _GameCore_Scripts_Ads_Configuration_Config__GetAds_object__3106454
                        (*(long *)(param_1 + 0x28),0,*(undefined8 *)PTR_DAT_060766a0), lVar1 == 0))
  {
    uStack_18._4_4_ = 1;
  }
  else {
    uStack_18 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58
              (&uStack_18,*(undefined4 *)(lVar1 + 0x1c),*(undefined8 *)PTR_DAT_060766b0);
    if ((uStack_18 & 0xff) == 0) {
      uStack_18._4_4_ = 1;
    }
  }
  return uStack_18._4_4_;
}

