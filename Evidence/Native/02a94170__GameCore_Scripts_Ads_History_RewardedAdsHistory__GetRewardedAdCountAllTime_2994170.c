/* IL2CPP: _GameCore.Scripts.Ads.History.RewardedAdsHistory$$GetRewardedAdCountAllTime
int32_t _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountAllTime (_GameCore_Scripts_Ads_History_RewardedAdsHistory_o* __this, System_Nullable_RewardedAdType__o type, int32_t recordType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.History.RewardedAdsHistory$$GetRewardedAdCountAllTime
   int32_t _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountAllTime
   (_GameCore_Scripts_Ads_History_RewardedAdsHistory_o* __this, System_Nullable_RewardedAdType__o
   type, int32_t recordType, const MethodInfo* method); */

int _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountAllTime_2994170
              (long param_1,ulong param_2,int param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  ulong uStack_28;
  
  uStack_28 = param_2;
  if ((bRam000000000646dd31 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076920);
    FUN_028c25b8(PTR_DAT_06076930);
    FUN_028c25b8(PTR_DAT_06076938);
    FUN_028c25b8(PTR_DAT_06076948);
    FUN_028c25b8(PTR_DAT_06076990);
    FUN_028c25b8(PTR_DAT_06076998);
    bRam000000000646dd31 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if ((param_2 & 0xff) == 0) {
    if (*(long *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,*(long *)(param_1 + 0x10),*(undefined8 *)PTR_DAT_06076948);
    puVar1 = PTR_DAT_06076930;
    iVar6 = 0;
    while (uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_48,*(undefined8 *)puVar1), (uVar4 & 1) != 0) {
      if (param_3 == 2) {
        if (lStack_38 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        iVar5 = *(int *)(lStack_38 + 0x24);
      }
      else if (param_3 == 1) {
        if (lStack_38 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        iVar5 = *(int *)(lStack_38 + 0x20);
      }
      else {
        iVar5 = 0;
      }
      iVar6 = iVar5 + iVar6;
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_48,*(undefined8 *)PTR_DAT_06076920);
  }
  else {
    if (param_3 == 2) {
      uVar2 = System_Nullable_Int32Enum___get_Value_37d5a70
                        (&uStack_28,*(undefined8 *)PTR_DAT_06076998);
      lVar3 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetHistory_2993f78(param_1,uVar2);
      if (lVar3 != 0) {
        return *(int *)(lVar3 + 0x24);
      }
    }
    else if (param_3 == 1) {
      uVar2 = System_Nullable_Int32Enum___get_Value_37d5a70
                        (&uStack_28,*(undefined8 *)PTR_DAT_06076998);
      lVar3 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetHistory_2993f78(param_1,uVar2);
      if (lVar3 != 0) {
        return *(int *)(lVar3 + 0x20);
      }
    }
    iVar6 = 0;
  }
  return iVar6;
}

