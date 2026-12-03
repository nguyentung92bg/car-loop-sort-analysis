/* IL2CPP: _GameCore.Scripts.Ads.History.RewardedAdsHistory$$GetRewardedAdCountAfterThisDate
int32_t _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountAfterThisDate (_GameCore_Scripts_Ads_History_RewardedAdsHistory_o* __this, System_Nullable_RewardedAdType__o type, int32_t recordType, System_DateTime_o date, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.History.RewardedAdsHistory$$GetRewardedAdCountAfterThisDate
   int32_t _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountAfterThisDate
   (_GameCore_Scripts_Ads_History_RewardedAdsHistory_o* __this, System_Nullable_RewardedAdType__o
   type, int32_t recordType, System_DateTime_o date, const MethodInfo* method); */

int _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountAfterThisDate_2994440
              (long param_1,ulong param_2,undefined4 param_3,undefined8 param_4)

{
  long *plVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  ulong uStack_58;
  
  puVar2 = PTR_DAT_060769a0;
  uStack_58 = param_2;
  if ((bRam000000000646dd34 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076920);
    FUN_028c25b8(PTR_DAT_06076930);
    FUN_028c25b8(PTR_DAT_06076938);
    FUN_028c25b8(PTR_DAT_060769a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06076948);
    FUN_028c25b8(PTR_DAT_06076990);
    FUN_028c25b8(PTR_DAT_06076998);
    FUN_028c25b8(PTR_DAT_06076980);
    FUN_028c25b8(PTR_DAT_060769b0);
    FUN_028c25b8(PTR_DAT_060769b8);
    FUN_028c25b8(PTR_DAT_060769a0);
    bRam000000000646dd34 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar10,0);
  if (lVar10 == 0) {
LAB_02a94700:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined8 *)(lVar10 + 0x10) = param_4;
  *(undefined4 *)(lVar10 + 0x18) = param_3;
  if ((param_2 & 0xff) == 0) {
    if (*(long *)(param_1 + 0x10) == 0) goto LAB_02a94700;
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_98,*(long *)(param_1 + 0x10),*(undefined8 *)PTR_DAT_06076948);
    puVar6 = PTR_DAT_060769b8;
    puVar5 = PTR_DAT_060769a8;
    puVar4 = PTR_DAT_06076980;
    puVar3 = PTR_DAT_06076930;
    puVar2 = PTR_DAT_060711c8;
    uStack_78 = uStack_90;
    uStack_80 = uStack_98;
    lStack_70 = lStack_88;
    iVar8 = 0;
    plVar1 = (long *)(lVar10 + 0x20);
    while (uVar13 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                              (&uStack_80,*(undefined8 *)puVar3), (uVar13 & 1) != 0) {
      if (lStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar11 = *(long *)(lStack_70 + 0x18);
      if (lVar11 == 0) {
        iVar9 = 0;
      }
      else {
        lVar14 = *plVar1;
        if (lVar14 == 0) {
          lVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
          System_Predicate_object____ctor_3873ed0(lVar14,lVar10,*(undefined8 *)puVar6,0);
          *plVar1 = lVar14;
          thunk_FUN_028d9024(plVar1,lVar14);
        }
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        iVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__Count_object__314bce8
                          (lVar11,lVar14,*(undefined8 *)puVar5);
      }
      iVar8 = iVar9 + iVar8;
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_80,*(undefined8 *)PTR_DAT_06076920);
  }
  else {
    uVar7 = System_Nullable_Int32Enum___get_Value_37d5a70
                      (&uStack_58,*(undefined8 *)PTR_DAT_06076998);
    lVar11 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRecords_299406c
                       (param_1,uVar7,*(undefined4 *)(lVar10 + 0x18));
    iVar8 = 0;
    if (lVar11 != 0) {
      uVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076980);
      System_Predicate_object____ctor_3873ed0(uVar12,lVar10,*(undefined8 *)PTR_DAT_060769b0,0);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      iVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__Count_object__314bce8
                        (lVar11,uVar12,*(undefined8 *)PTR_DAT_060769a8);
    }
  }
  return iVar8;
}

