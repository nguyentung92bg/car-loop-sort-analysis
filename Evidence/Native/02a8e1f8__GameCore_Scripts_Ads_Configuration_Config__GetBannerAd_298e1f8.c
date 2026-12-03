/* IL2CPP: _GameCore.Scripts.Ads.Configuration.Config$$GetBannerAd
_GameCore_Scripts_Ads_Configuration_BannerAd_o* _GameCore_Scripts_Ads_Configuration_Config__GetBannerAd (_GameCore_Scripts_Ads_Configuration_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Configuration.Config$$GetBannerAd
   _GameCore_Scripts_Ads_Configuration_BannerAd_o*
   _GameCore_Scripts_Ads_Configuration_Config__GetBannerAd
   (_GameCore_Scripts_Ads_Configuration_Config_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Ads_Configuration_Config__GetBannerAd_298e1f8(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  puVar1 = PTR_DAT_060766a0;
                    /* try { // try from 02a8e204 to 02b8e20b has its CatchHandler @ 02a8e220 */
                    /* try { // try from 02a8e20c to 02b8e217 has its CatchHandler @ 02a8e0ac */
  if ((bRam000000000646dd3e & 1) == 0) {
                    /* try { // try from 02a8e218 to 02b8e21f has its CatchHandler @ 02a8e220 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02a8e204 with catch @ 02a8e220
                       catch(type#2 @ 00000000) { ... } // from try @ 02a8e218 with catch @ 02a8e220
                        */
    FUN_028c25b8(PTR_DAT_060766a0);
    bRam000000000646dd3e = 1;
  }
  lVar4 = _GameCore_Scripts_Ads_Configuration_Config__GetAds_object__3106454
                    (param_1,0,*(undefined8 *)puVar1);
  if (lVar4 == 0) {
    return 0;
  }
  if ((bRam000000000646dd3b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060769c8);
    FUN_028c25b8(PTR_DAT_060769d0);
    FUN_028c25b8(PTR_DAT_060769d8);
    FUN_028c25b8(PTR_DAT_060769e0);
    bRam000000000646dd3b = 1;
  }
  puVar2 = PTR_DAT_060769d0;
  puVar1 = PTR_DAT_060769c8;
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (*(long *)(lVar4 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_48,*(long *)(lVar4 + 0x20),*(undefined8 *)PTR_DAT_060769e0);
  lVar4 = 0;
  while( true ) {
    lVar6 = lVar4;
    uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&uStack_48,*(undefined8 *)puVar2);
    lVar3 = lStack_38;
    if ((uVar5 & 1) == 0) {
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_48,*(undefined8 *)puVar1);
      return lVar6;
    }
    if (lStack_38 == 0) break;
    uVar5 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68
                      (*(undefined4 *)(lStack_38 + 0x10),0);
    lVar4 = lVar6;
    if ((((uVar5 & 1) != 0) && (lVar4 = lVar3, lVar6 != 0)) &&
       (*(int *)(lVar3 + 0x10) <= *(int *)(lVar6 + 0x10))) {
      lVar4 = lVar6;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

