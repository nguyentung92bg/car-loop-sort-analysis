/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$ShowRewardedAdMaxSDK
void _GameCore_Scripts_Ads_Managers_AdManager__ShowRewardedAdMaxSDK (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t category, int32_t source, System_String_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$ShowRewardedAdMaxSDK
   void _GameCore_Scripts_Ads_Managers_AdManager__ShowRewardedAdMaxSDK
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t category, int32_t source,
   System_String_o* item, const MethodInfo* method); */

void _GameCore_Scripts_Ads_Managers_AdManager__ShowRewardedAdMaxSDK_298fe04
               (long param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 *puVar6;
  
  puVar4 = PTR_DAT_06075888;
  if ((bRam000000000646dd0a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075888);
    bRam000000000646dd0a = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = RollicGames_Advertisements_RLAdvertisementManager__get_Instance_4fe8e88(0);
  if (lVar5 != 0) {
    RollicGames_Advertisements_RLAdvertisementManager__showRewardedVideo_4ff5494
              (lVar5,param_2,param_3,param_4,0);
    puVar6 = (undefined8 *)(param_1 + 0x98);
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

