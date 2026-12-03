/* IL2CPP: _GameCore.Scripts.Ads.History.RewardedAdsHistory$$GetRecords
System_Collections_Generic_List_RewardedAdRecord__o* _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRecords (_GameCore_Scripts_Ads_History_RewardedAdsHistory_o* __this, int32_t type, int32_t recordType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.History.RewardedAdsHistory$$GetRecords
   System_Collections_Generic_List_RewardedAdRecord__o*
   _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRecords
   (_GameCore_Scripts_Ads_History_RewardedAdsHistory_o* __this, int32_t type, int32_t recordType,
   const MethodInfo* method); */

long _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRecords_299406c
               (undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  puVar2 = PTR_DAT_06076970;
  if ((bRam000000000646dd30 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076978);
    FUN_028c25b8(PTR_DAT_06076980);
    FUN_028c25b8(PTR_DAT_06076988);
    FUN_028c25b8(PTR_DAT_06076970);
    bRam000000000646dd30 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 != 0) {
    *(undefined4 *)(lVar3 + 0x10) = param_3;
    lVar4 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetHistory_2993f78(param_1,param_2);
    puVar2 = PTR_DAT_06076988;
    if (lVar4 == 0) {
      return 0;
    }
    lVar10 = *(long *)(lVar4 + 0x18);
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076980);
    System_Predicate_object____ctor_3873ed0(lVar4,lVar3,*(undefined8 *)puVar2,0);
    if (lVar10 != 0) {
      lVar3 = *(long *)PTR_DAT_06076978;
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8);
      }
      if ((*(byte *)(**(long **)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x135) & 1) == 0) {
        FUN_028afd50();
      }
      lVar5 = thunk_FUN_0287a350();
      System_Collections_Generic_List_object____ctor_35b2fbc
                (lVar5,*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x110));
      if (0 < *(int *)(lVar10 + 0x18)) {
        lVar11 = 4;
        do {
          lVar8 = *(long *)(lVar10 + 0x10);
          if (lVar8 == 0) goto LAB_036b4040;
          if ((ulong)*(uint *)(lVar8 + 0x18) <= lVar11 - 4U) {
LAB_036b4044:
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          if (lVar4 == 0) goto LAB_036b4040;
          uVar6 = (**(code **)(lVar4 + 0x18))
                            (*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar8 + lVar11 * 8),
                             *(undefined8 *)(lVar4 + 0x28));
          if ((uVar6 & 1) != 0) {
            lVar8 = *(long *)(lVar10 + 0x10);
            if (lVar8 == 0) goto LAB_036b4040;
            if ((ulong)*(uint *)(lVar8 + 0x18) <= lVar11 - 4U) goto LAB_036b4044;
            if (lVar5 == 0) {
LAB_036b4040:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar7 = *(undefined8 *)(lVar8 + lVar11 * 8);
            lVar8 = *(long *)(lVar5 + 0x10);
            lVar9 = *(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x80);
            *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
            if (lVar8 == 0) goto LAB_036b4040;
            uVar1 = *(uint *)(lVar5 + 0x18);
            if (uVar1 < *(uint *)(lVar8 + 0x18)) {
              *(uint *)(lVar5 + 0x18) = uVar1 + 1;
              *(undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20) = uVar7;
              thunk_FUN_028d9024();
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar5,uVar7,
                         *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x70));
            }
          }
          lVar8 = lVar11 + -3;
          lVar11 = lVar11 + 1;
        } while (lVar8 < *(int *)(lVar10 + 0x18));
      }
      return lVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

