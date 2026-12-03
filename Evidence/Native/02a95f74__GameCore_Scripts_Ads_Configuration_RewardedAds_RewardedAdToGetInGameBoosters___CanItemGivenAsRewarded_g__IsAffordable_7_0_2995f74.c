/* IL2CPP: _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAdToGetInGameBoosters$$<CanItemGivenAsRewarded>g__IsAffordable|7_0
bool _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters___CanItemGivenAsRewarded_g__IsAffordable_7_0 (_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters___c__DisplayClass7_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Ads.Configuration.RewardedAds.RewardedAdToGetInGameBoosters$$<CanItemGivenAsRewarded>g__IsAffordable|7_0
   bool 
   _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters___CanItemGivenAsRewarded_g__IsAffordable_7_0
   (_GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters___c__DisplayClass7_0_o*
   , const MethodInfo* method); */

bool _GameCore_Scripts_Ads_Configuration_RewardedAds_RewardedAdToGetInGameBoosters___CanItemGivenAsRewarded_g__IsAffordable_7_0_2995f74
               (undefined4 *param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  puVar3 = PTR_DAT_06072770;
  if ((bRam000000000646dd4d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06076a20);
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646dd4d = 1;
  }
  puVar2 = PTR_DAT_06072490;
  uVar1 = *param_1;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar3 = PTR_DAT_06076a20;
  auVar6 = _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_2b9e218(uVar1,0,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_object__3163e94
                    (auVar6._0_8_,auVar6._8_8_,*(undefined8 *)puVar3);
  if (((lVar5 != 0) &&
      (lVar5 = _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_BaseInventoryItemInfo__get_ExchangeInfo_2bb6768
                         (lVar5,0), lVar5 != 0)) && (lVar5 = *(long *)(lVar5 + 0x20), lVar5 != 0)) {
    auVar6 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8
                       (lVar5,0);
    iVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                      (auVar6._0_8_,auVar6._8_8_,0);
    return *(int *)(lVar5 + 0x18) <= iVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

