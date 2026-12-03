/* IL2CPP: _GameCore.Scripts.Ads.History.RewardedAdsHistory$$GetRewardedAdCountForThisLevel
int32_t _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountForThisLevel (_GameCore_Scripts_Ads_History_RewardedAdsHistory_o* __this, int32_t type, int32_t recordType, int32_t level, System_Nullable_int__o levelTryCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.History.RewardedAdsHistory$$GetRewardedAdCountForThisLevel
   int32_t _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountForThisLevel
   (_GameCore_Scripts_Ads_History_RewardedAdsHistory_o* __this, int32_t type, int32_t recordType,
   int32_t level, System_Nullable_int__o levelTryCount, const MethodInfo* method); */

int _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountForThisLevel_299489c
              (undefined8 param_1,undefined4 param_2,undefined4 param_3,int param_4,ulong param_5)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  
  if ((bRam000000000646dd35 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076820);
    FUN_028c25b8(PTR_DAT_060769c0);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646dd35 = 1;
  }
  lVar3 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRecords_299406c
                    (param_1,param_2,param_3);
  puVar2 = PTR_DAT_060769c0;
  if (lVar3 != 0) {
    iVar1 = *(int *)(lVar3 + 0x18);
    iVar6 = iVar1 + -1;
    if (-1 < iVar6) {
      iVar5 = 0;
      while (lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                               (lVar3,iVar6,*(undefined8 *)puVar2), lVar4 != 0) {
        if (*(int *)(lVar4 + 0x20) != param_4) {
          return iVar5;
        }
        if ((param_5 & 0xff) != 0) {
          lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar3,iVar6,*(undefined8 *)puVar2);
          if (lVar4 == 0) break;
          if (*(int *)(lVar4 + 0x24) != (int)(param_5 >> 0x20)) {
            return iVar5;
          }
        }
        iVar6 = iVar6 + -1;
        iVar5 = iVar5 + 1;
        if (iVar6 == -1) {
          return iVar1;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return 0;
}

