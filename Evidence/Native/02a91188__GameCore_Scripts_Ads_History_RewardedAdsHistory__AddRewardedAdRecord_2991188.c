/* IL2CPP: _GameCore.Scripts.Ads.History.RewardedAdsHistory$$AddRewardedAdRecord
void _GameCore_Scripts_Ads_History_RewardedAdsHistory__AddRewardedAdRecord (_GameCore_Scripts_Ads_History_RewardedAdsHistory_o* __this, int32_t type, int32_t recordType, double revenue, System_Object_array* rewards, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Ads.History.RewardedAdsHistory$$AddRewardedAdRecord
   void _GameCore_Scripts_Ads_History_RewardedAdsHistory__AddRewardedAdRecord
   (_GameCore_Scripts_Ads_History_RewardedAdsHistory_o* __this, int32_t type, int32_t recordType,
   double revenue, System_Object_array* rewards, const MethodInfo* method); */

void _GameCore_Scripts_Ads_History_RewardedAdsHistory__AddRewardedAdRecord_2991188
               (double param_1,long param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5
               )

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  ulong uVar20;
  long lVar21;
  undefined8 uVar22;
  long lVar23;
  long lVar24;
  long *plVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long *plVar29;
  undefined8 uVar30;
  int iVar31;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  int iStack_174;
  undefined8 uStack_170;
  undefined8 uStack_168;
  int iStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  int iStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  int iStack_114;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 auStack_78 [2];
  int iStack_68;
  int iStack_64;
  
  puVar5 = PTR_DAT_060767f0;
  if ((bRam000000000646dd2e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060767f8);
    FUN_028c25b8(PTR_DAT_06076800);
    FUN_028c25b8(PTR_DAT_06076808);
    FUN_028c25b8(PTR_DAT_06076810);
    FUN_028c25b8(PTR_DAT_06076818);
    FUN_028c25b8(PTR_DAT_06076820);
    FUN_028c25b8(PTR_DAT_06076828);
    FUN_028c25b8(PTR_DAT_06076830);
    FUN_028c25b8(PTR_DAT_06076838);
    FUN_028c25b8(PTR_DAT_06076840);
    FUN_028c25b8(PTR_DAT_06072e88);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06076848);
    FUN_028c25b8(PTR_DAT_060767f0);
    bRam000000000646dd2e = 1;
  }
  lVar21 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Object___ctor_4ef61b4(lVar21,0);
  puVar6 = PTR_DAT_06076848;
  puVar5 = PTR_DAT_06076830;
  if (lVar21 != 0) {
    *(undefined4 *)(lVar21 + 0x10) = param_3;
    *(undefined4 *)(lVar21 + 0x14) = param_4;
    *(undefined8 *)(lVar21 + 0x28) = param_5;
    thunk_FUN_028d9024((undefined8 *)(lVar21 + 0x28),param_5);
    lVar28 = *(long *)(param_2 + 0x10);
    uVar22 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
    System_Predicate_object____ctor_3873ed0(uVar22,lVar21,*(undefined8 *)puVar6,0);
    puVar5 = PTR_DAT_06072e88;
    if (lVar28 != 0) {
      lVar28 = System_Collections_Generic_List_object___Find_35b3e58
                         (lVar28,uVar22,*(undefined8 *)PTR_DAT_06076808);
      plVar29 = (long *)(lVar21 + 0x18);
      *plVar29 = lVar28;
      thunk_FUN_028d9024(plVar29,lVar28);
      puVar6 = PTR_DAT_060710f8;
      if (**(long **)(*(long *)puVar5 + 0xb8) != 0) {
        uVar10 = *(undefined4 *)(lVar21 + 0x14);
        uVar22 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                           (**(long **)(*(long *)puVar5 + 0xb8),0);
        lVar28 = **(long **)(*(long *)puVar6 + 0xb8);
        if (lVar28 != 0) {
          uVar17 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4(lVar28,0);
          puVar8 = PTR_DAT_06076840;
          puVar5 = PTR_DAT_060767f8;
          lVar28 = **(long **)(*(long *)puVar6 + 0xb8);
          if (lVar28 != 0) {
            uVar18 = _GameCore_Scripts_Levels_LevelSystem__get_LevelEntryNumber_2914afc(lVar28,0);
            lVar28 = thunk_FUN_0287a350(*(undefined8 *)puVar8);
            System_Object___ctor_4ef61b4(lVar28,0);
            *(undefined4 *)(lVar28 + 0x10) = uVar10;
            *(undefined8 *)(lVar28 + 0x18) = uVar22;
            *(undefined4 *)(lVar28 + 0x20) = uVar17;
            *(undefined4 *)(lVar28 + 0x24) = uVar18;
            *(double *)(lVar21 + 0x20) = param_1 * _UNK_0127e548;
            if (*(long *)(lVar21 + 0x18) == 0) {
              lVar23 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076838);
              _GameCore_Scripts_Ads_History_RewardedAdHistory___ctor_29939e4();
              if (lVar23 == 0) goto LAB_02a915a8;
              *(undefined4 *)(lVar23 + 0x10) = *(undefined4 *)(lVar21 + 0x10);
              lVar24 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076828);
              System_Collections_Generic_List_object____ctor_35b2fbc
                        (lVar24,*(undefined8 *)PTR_DAT_06076818);
              if (lVar24 == 0) goto LAB_02a915a8;
              lVar26 = *(long *)(lVar24 + 0x10);
              lVar27 = *(long *)puVar5;
              *(int *)(lVar24 + 0x1c) = *(int *)(lVar24 + 0x1c) + 1;
              if (lVar26 == 0) goto LAB_02a915a8;
              uVar3 = *(uint *)(lVar24 + 0x18);
              if (uVar3 < *(uint *)(lVar26 + 0x18)) {
                *(uint *)(lVar24 + 0x18) = uVar3 + 1;
                plVar25 = (long *)(lVar26 + (long)(int)uVar3 * 8 + 0x20);
                *plVar25 = lVar28;
                thunk_FUN_028d9024(plVar25,lVar28);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar24,lVar28,
                           *(undefined8 *)(*(long *)(*(long *)(lVar27 + 0x20) + 0xc0) + 0x70));
              }
              *(long *)(lVar23 + 0x18) = lVar24;
              thunk_FUN_028d9024((long *)(lVar23 + 0x18),lVar24);
              *plVar29 = lVar23;
              thunk_FUN_028d9024(plVar29,lVar23);
              lVar28 = *(long *)(param_2 + 0x10);
              if (lVar28 == 0) goto LAB_02a915a8;
              lVar23 = *plVar29;
              lVar24 = *(long *)(lVar28 + 0x10);
              lVar26 = *(long *)PTR_DAT_06076800;
              *(int *)(lVar28 + 0x1c) = *(int *)(lVar28 + 0x1c) + 1;
              if (lVar24 == 0) goto LAB_02a915a8;
              uVar3 = *(uint *)(lVar28 + 0x18);
              if (uVar3 < *(uint *)(lVar24 + 0x18)) {
                *(uint *)(lVar28 + 0x18) = uVar3 + 1;
                plVar29 = (long *)(lVar24 + (long)(int)uVar3 * 8 + 0x20);
                *plVar29 = lVar23;
                thunk_FUN_028d9024(plVar29);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar28,lVar23,
                           *(undefined8 *)(*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x70));
              }
            }
            else {
              lVar23 = *(long *)(*(long *)(lVar21 + 0x18) + 0x18);
              if (lVar23 == 0) goto LAB_02a915a8;
              lVar24 = *(long *)(lVar23 + 0x10);
              lVar26 = *(long *)puVar5;
              *(int *)(lVar23 + 0x1c) = *(int *)(lVar23 + 0x1c) + 1;
              if (lVar24 == 0) goto LAB_02a915a8;
              uVar3 = *(uint *)(lVar23 + 0x18);
              if (uVar3 < *(uint *)(lVar24 + 0x18)) {
                *(uint *)(lVar23 + 0x18) = uVar3 + 1;
                plVar25 = (long *)(lVar24 + (long)(int)uVar3 * 8 + 0x20);
                *plVar25 = lVar28;
                thunk_FUN_028d9024(plVar25,lVar28);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar23,lVar28,
                           *(undefined8 *)(*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x70));
              }
              if ((*plVar29 == 0) || (lVar28 = *(long *)(*plVar29 + 0x18), lVar28 == 0))
              goto LAB_02a915a8;
              if (0x32 < *(int *)(lVar28 + 0x18)) {
                System_Collections_Generic_List_object___RemoveAt_35b5154
                          (lVar28,0,*(undefined8 *)PTR_DAT_06076810);
              }
            }
            if ((bRam000000000646dd37 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060713c8);
              bRam000000000646dd37 = 1;
            }
            if (*(int *)(lVar21 + 0x14) == 2) {
              lVar28 = *(long *)(lVar21 + 0x18);
              if (lVar28 != 0) {
                *(int *)(lVar28 + 0x24) = *(int *)(lVar28 + 0x24) + 1;
                puVar5 = PTR_DAT_06073c58;
                lVar28 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
                if (lVar28 != 0) {
                  uVar22 = *(undefined8 *)(lVar21 + 0x28);
                  uVar19 = *(undefined8 *)(lVar21 + 0x20);
                  iVar2 = *(int *)(lVar21 + 0x10);
                  if ((bRam000000000646d995 & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_0606dbf8,iVar2,uVar22,0);
                    FUN_028c25b8(PTR_DAT_06073130);
                    FUN_028c25b8(PTR_DAT_06072c18);
                    FUN_028c25b8(PTR_DAT_06073c58);
                    FUN_028c25b8(PTR_DAT_0606e950);
                    FUN_028c25b8(PTR_DAT_0606f378);
                    FUN_028c25b8(PTR_DAT_06073d18);
                    FUN_028c25b8(PTR_DAT_0606d8f8);
                    FUN_028c25b8(PTR_DAT_06073c08);
                    FUN_028c25b8(PTR_DAT_06073c68);
                    FUN_028c25b8(PTR_DAT_06073c70);
                    FUN_028c25b8(PTR_DAT_06073d20);
                    FUN_028c25b8(PTR_DAT_06073c78);
                    FUN_028c25b8(PTR_DAT_06073db0);
                    FUN_028c25b8(PTR_DAT_06073db8);
                    FUN_028c25b8(PTR_DAT_06073dc0);
                    FUN_028c25b8(PTR_DAT_06073dc8);
                    FUN_028c25b8(PTR_DAT_06073dd0);
                    FUN_028c25b8(PTR_DAT_06073d28);
                    FUN_028c25b8(PTR_DAT_06073d30);
                    FUN_028c25b8(PTR_DAT_06073dd8);
                    FUN_028c25b8(PTR_DAT_06073d38);
                    FUN_028c25b8(PTR_DAT_06073cc0);
                    FUN_028c25b8(PTR_DAT_06073de0);
                    FUN_028c25b8(PTR_DAT_06073d40);
                    FUN_028c25b8(PTR_DAT_06073d50);
                    FUN_028c25b8(PTR_DAT_06073de8);
                    FUN_028c25b8(PTR_DAT_06073df0);
                    FUN_028c25b8(PTR_DAT_06073d60);
                    bRam000000000646d995 = 1;
                  }
                  uStack_80 = 0;
                  auStack_78[0] = uVar22;
                  thunk_FUN_028d9024(auStack_78,uVar22);
                  if (**(char **)(*(long *)puVar5 + 0xb8) != '\0') {
                    return;
                  }
                  uVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58
                                     ();
                  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4
                            ();
                  uVar22 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                                     (lVar28);
                  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
                  puVar5 = PTR_DAT_06073c78;
                  if (**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8) != 0) {
                    lVar21 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsHistory_2990b70
                                       (**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8),0);
                    puVar6 = PTR_DAT_06073d18;
                    uStack_a0 = 0;
                    System_Nullable_Int32Enum____ctor_37d5a58
                              (&uStack_a0,iVar2,*(undefined8 *)PTR_DAT_06073d18);
                    if (lVar21 != 0) {
                      iVar11 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountAllTime_2994170
                                         (lVar21,uStack_a0,1,0);
                      if (**(long **)(*(long *)puVar5 + 0xb8) != 0) {
                        lVar21 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsHistory_2990b70
                                           (**(long **)(*(long *)puVar5 + 0xb8),0);
                        uStack_b0 = 0;
                        System_Nullable_Int32Enum____ctor_37d5a58
                                  (&uStack_b0,iVar2,*(undefined8 *)puVar6);
                        if (lVar21 != 0) {
                          iVar12 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountAllTime_2994170
                                             (lVar21,uStack_b0,2,0);
                          if (**(long **)(*(long *)puVar5 + 0xb8) != 0) {
                            lVar21 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsHistory_2990b70
                                               (**(long **)(*(long *)puVar5 + 0xb8),0);
                            uStack_d0 = 0;
                            System_Nullable_Int32Enum____ctor_37d5a58
                                      (&uStack_d0,iVar2,*(undefined8 *)puVar6);
                            if (lVar21 != 0) {
                              iVar13 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountInDay_299438c
                                                 (lVar21,uStack_d0,1,0);
                              if (**(long **)(*(long *)puVar5 + 0xb8) != 0) {
                                lVar21 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsHistory_2990b70
                                                   (**(long **)(*(long *)puVar5 + 0xb8),0);
                                uStack_f0 = 0;
                                System_Nullable_Int32Enum____ctor_37d5a58
                                          (&uStack_f0,iVar2,*(undefined8 *)puVar6);
                                if (lVar21 != 0) {
                                  iVar14 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountInDay_299438c
                                                     (lVar21,uStack_f0,2,0);
                                  if (**(long **)(*(long *)puVar5 + 0xb8) != 0) {
                                    lVar21 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsHistory_2990b70
                                                       (**(long **)(*(long *)puVar5 + 0xb8),0);
                                    uStack_110 = 0;
                                    System_Nullable_Int32Enum____ctor_37d5a58
                                              (&uStack_110,iVar2,*(undefined8 *)puVar6);
                                    if (lVar21 != 0) {
                                      iVar15 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountInSession_299478c
                                                         (lVar21,uStack_110,1,0);
                                      if (**(long **)(*(long *)puVar5 + 0xb8) != 0) {
                                        lVar21 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsHistory_2990b70
                                                           (**(long **)(*(long *)puVar5 + 0xb8),0);
                                        uStack_130 = 0;
                                        System_Nullable_Int32Enum____ctor_37d5a58
                                                  (&uStack_130,iVar2,*(undefined8 *)puVar6);
                                        if (lVar21 != 0) {
                                          iVar16 = 
                                                  _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountInSession_299478c
                                                            (lVar21,uStack_130,2,0);
                                          if (**(long **)(*(long *)puVar5 + 0xb8) != 0) {
                                            lVar21 = 
                                                  _GameCore_Scripts_Ads_Managers_AdManager__GetRewardedAd_29910c8
                                                            (**(long **)(*(long *)puVar5 + 0xb8),
                                                             iVar2,0);
                                            if (lVar21 == 0) {
                                              iVar31 = 0;
                                            }
                                            else {
                                              iVar31 = *(int *)(lVar21 + 0x20);
                                            }
                                            if (**(long **)(*(long *)puVar5 + 0xb8) != 0) {
                                              lVar21 = 
                                                  _GameCore_Scripts_Ads_Managers_AdManager__GetRewardedAd_29910c8
                                                            (**(long **)(*(long *)puVar5 + 0xb8),
                                                             iVar2,0);
                                              if (lVar21 == 0) {
                                                iVar1 = 0;
                                              }
                                              else {
                                                iVar1 = *(int *)(lVar21 + 0x1c);
                                              }
                                              uStack_80 = 
                                                  _GameCore_Scripts_EventTracking_EventLogger_EventLogger___LogRewardedAdCompleted_g__GetRewardDetails_9_0_29316a8
                                                            (&uStack_80);
                                              thunk_FUN_028d9024(&uStack_80,uStack_80);
                                              puVar5 = PTR_DAT_06073130;
                                              lVar21 = *(long *)PTR_DAT_06073130;
                                              if (*(int *)(lVar21 + 0xe0) == 0) {
                                                FUN_028c272c();
                                                lVar21 = *(long *)puVar5;
                                              }
                                              uVar30 = **(undefined8 **)(lVar21 + 0xb8);
                                              if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
                                                FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
                                              }
                                              uVar20 = UnityEngine_Object__op_Implicit_586c418
                                                                 (uVar30,0);
                                              if ((uVar20 & 1) != 0) {
                                                lVar21 = ElephantSDK_Params__New_2dd9498(0);
                                                uVar30 = 
                                                  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty_2930544
                                                            ();
                                                if (lVar21 == 0) goto LAB_02a31698;
                                                ElephantSDK_Params__Set_2dd97e4
                                                          (lVar21,*(undefined8 *)PTR_DAT_06073d40,
                                                           uVar30,0);
                                                uStack_a0 = *(undefined8 *)PTR_DAT_06073d20;
                                                uStack_90 = CONCAT44(uStack_90._4_4_,iVar2);
                                                uStack_98 = 0xffffffffffffffff;
                                                uVar30 = System_Enum__ToString_4ee9418(&uStack_a0,0)
                                                ;
                                                ElephantSDK_Params__Set_2dd97e4
                                                          (lVar21,*(undefined8 *)PTR_DAT_06073d30,
                                                           uVar30,0);
                                                uVar30 = *(undefined8 *)PTR_DAT_06073dd8;
                                                if (iVar31 == -1) {
                                                  uVar17 = 0xffffffff;
                                                }
                                                else {
                                                  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) ==
                                                      0) {
                                                    FUN_028c272c();
                                                  }
                                                  uVar17 = System_Math__Max_4eb3b88
                                                                     (0,iVar31 - iVar14,0);
                                                }
                                                ElephantSDK_Params__Set_2dd94e8
                                                          (lVar21,uVar30,uVar17,0);
                                                _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                                                          (lVar28,lVar21);
                                                if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0)
                                                {
                                                  FUN_028c272c();
                                                }
                                                ElephantSDK_Elephant__Event_2dd961c
                                                          (*(undefined8 *)PTR_DAT_06073de0,uVar10,
                                                           lVar21,uVar22,0);
                                              }
                                              plVar29 = (long *)FUN_028c269c(*(undefined8 *)
                                                                              PTR_DAT_06073c68,10);
                                              puVar5 = PTR_DAT_06073c70;
                                              lVar21 = thunk_FUN_0287a350(*(undefined8 *)
                                                                           PTR_DAT_06073c70);
                                              puVar6 = PTR_DAT_06073d50;
                                              Firebase_Analytics_Parameter___ctor_2ecd94c
                                                        (lVar21,*(undefined8 *)PTR_DAT_06073d50,
                                                         (long)iVar2,0);
                                              if (plVar29 != (long *)0x0) {
                                                if ((lVar21 != 0) &&
                                                   (lVar28 = thunk_FUN_0287a254(lVar21,*(undefined8
                                                                                         *)(*plVar29
                                                                                           + 0x40)),
                                                   lVar28 == 0)) {
LAB_02a3169c:
                                                  uVar22 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                                                  FUN_028c271c(uVar22,0);
                                                }
                                                if ((int)plVar29[3] != 0) {
                                                  plVar29[4] = lVar21;
                                                  thunk_FUN_028d9024(plVar29 + 4,lVar21);
                                                  lVar21 = thunk_FUN_0287a350(*(undefined8 *)puVar5)
                                                  ;
                                                  Firebase_Analytics_Parameter___ctor_2ecd94c
                                                            (lVar21,*(undefined8 *)PTR_DAT_06073d38,
                                                             (long)iVar11,0);
                                                  if ((lVar21 != 0) &&
                                                     (lVar28 = thunk_FUN_0287a254(lVar21,*(
                                                  undefined8 *)(*plVar29 + 0x40)), lVar28 == 0))
                                                  goto LAB_02a3169c;
                                                  if (1 < *(uint *)(plVar29 + 3)) {
                                                    plVar29[5] = lVar21;
                                                    thunk_FUN_028d9024(plVar29 + 5,lVar21);
                                                    lVar21 = thunk_FUN_0287a350(*(undefined8 *)
                                                                                 puVar5);
                                                    Firebase_Analytics_Parameter___ctor_2ecd94c
                                                              (lVar21,*(undefined8 *)
                                                                       PTR_DAT_06073db8,(long)iVar12
                                                               ,0);
                                                    if ((lVar21 != 0) &&
                                                       (lVar28 = thunk_FUN_0287a254(lVar21,*(
                                                  undefined8 *)(*plVar29 + 0x40)), lVar28 == 0))
                                                  goto LAB_02a3169c;
                                                  if (2 < *(uint *)(plVar29 + 3)) {
                                                    plVar29[6] = lVar21;
                                                    thunk_FUN_028d9024(plVar29 + 6,lVar21);
                                                    lVar21 = thunk_FUN_0287a350(*(undefined8 *)
                                                                                 puVar5);
                                                    Firebase_Analytics_Parameter___ctor_2ecd94c
                                                              (lVar21,*(undefined8 *)
                                                                       PTR_DAT_06073d60,(long)iVar13
                                                               ,0);
                                                    if ((lVar21 != 0) &&
                                                       (lVar28 = thunk_FUN_0287a254(lVar21,*(
                                                  undefined8 *)(*plVar29 + 0x40)), lVar28 == 0))
                                                  goto LAB_02a3169c;
                                                  if (3 < *(uint *)(plVar29 + 3)) {
                                                    plVar29[7] = lVar21;
                                                    thunk_FUN_028d9024(plVar29 + 7,lVar21);
                                                    lVar21 = thunk_FUN_0287a350(*(undefined8 *)
                                                                                 puVar5);
                                                    Firebase_Analytics_Parameter___ctor_2ecd94c
                                                              (lVar21,*(undefined8 *)
                                                                       PTR_DAT_06073df0,(long)iVar14
                                                               ,0);
                                                    if ((lVar21 != 0) &&
                                                       (lVar28 = thunk_FUN_0287a254(lVar21,*(
                                                  undefined8 *)(*plVar29 + 0x40)), lVar28 == 0))
                                                  goto LAB_02a3169c;
                                                  if (4 < *(uint *)(plVar29 + 3)) {
                                                    plVar29[8] = lVar21;
                                                    thunk_FUN_028d9024(plVar29 + 8,lVar21);
                                                    lVar21 = thunk_FUN_0287a350(*(undefined8 *)
                                                                                 puVar5);
                                                    Firebase_Analytics_Parameter___ctor_2ecd94c
                                                              (lVar21,*(undefined8 *)
                                                                       PTR_DAT_06073d28,(long)iVar15
                                                               ,0);
                                                    if ((lVar21 != 0) &&
                                                       (lVar28 = thunk_FUN_0287a254(lVar21,*(
                                                  undefined8 *)(*plVar29 + 0x40)), lVar28 == 0))
                                                  goto LAB_02a3169c;
                                                  if (5 < *(uint *)(plVar29 + 3)) {
                                                    plVar29[9] = lVar21;
                                                    thunk_FUN_028d9024(plVar29 + 9,lVar21);
                                                    lVar21 = thunk_FUN_0287a350(*(undefined8 *)
                                                                                 puVar5);
                                                    Firebase_Analytics_Parameter___ctor_2ecd94c
                                                              (lVar21,*(undefined8 *)
                                                                       PTR_DAT_06073dc0,(long)iVar16
                                                               ,0);
                                                    if ((lVar21 != 0) &&
                                                       (lVar28 = thunk_FUN_0287a254(lVar21,*(
                                                  undefined8 *)(*plVar29 + 0x40)), lVar28 == 0))
                                                  goto LAB_02a3169c;
                                                  if (6 < *(uint *)(plVar29 + 3)) {
                                                    plVar29[10] = lVar21;
                                                    thunk_FUN_028d9024(plVar29 + 10,lVar21);
                                                    lVar21 = thunk_FUN_0287a350(*(undefined8 *)
                                                                                 puVar5);
                                                    Firebase_Analytics_Parameter___ctor_2ecd94c
                                                              (lVar21,*(undefined8 *)
                                                                       PTR_DAT_06073de8,(long)iVar31
                                                               ,0);
                                                    if ((lVar21 != 0) &&
                                                       (lVar28 = thunk_FUN_0287a254(lVar21,*(
                                                  undefined8 *)(*plVar29 + 0x40)), lVar28 == 0))
                                                  goto LAB_02a3169c;
                                                  if (7 < *(uint *)(plVar29 + 3)) {
                                                    plVar29[0xb] = lVar21;
                                                    thunk_FUN_028d9024(plVar29 + 0xb,lVar21);
                                                    lVar21 = thunk_FUN_0287a350(*(undefined8 *)
                                                                                 puVar5);
                                                    Firebase_Analytics_Parameter___ctor_2ecd94c
                                                              (lVar21,*(undefined8 *)
                                                                       PTR_DAT_06073db0,(long)iVar1,
                                                               0);
                                                    if ((lVar21 != 0) &&
                                                       (lVar28 = thunk_FUN_0287a254(lVar21,*(
                                                  undefined8 *)(*plVar29 + 0x40)), lVar28 == 0))
                                                  goto LAB_02a3169c;
                                                  if (8 < *(uint *)(plVar29 + 3)) {
                                                    plVar29[0xc] = lVar21;
                                                    thunk_FUN_028d9024(plVar29 + 0xc,lVar21);
                                                    lVar21 = thunk_FUN_0287a350(*(undefined8 *)
                                                                                 puVar5);
                                                    Firebase_Analytics_Parameter___ctor_2ecd9e0
                                                              (uVar19,lVar21,
                                                               *(undefined8 *)PTR_DAT_06073cc0,0);
                                                    if ((lVar21 != 0) &&
                                                       (lVar28 = thunk_FUN_0287a254(lVar21,*(
                                                  undefined8 *)(*plVar29 + 0x40)), lVar28 == 0))
                                                  goto LAB_02a3169c;
                                                  if (9 < *(uint *)(plVar29 + 3)) {
                                                    plVar29[0xd] = lVar21;
                                                    uVar22 = thunk_FUN_028d9024(plVar29 + 0xd,lVar21
                                                                               );
                                                    puVar8 = PTR_DAT_06073dd0;
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                                                            (uVar22,*(undefined8 *)PTR_DAT_06073dd0,
                                                             plVar29);
                                                  lVar21 = FUN_028c269c(*(undefined8 *)
                                                                         PTR_DAT_06073c08,0xb);
                                                  puVar5 = PTR_DAT_0606e950;
                                                  iStack_64 = iVar2;
                                                  uVar22 = thunk_FUN_02879f80(*(undefined8 *)
                                                                               PTR_DAT_0606e950,
                                                                              &iStack_64);
                                                  uStack_a0 = 0;
                                                  uStack_98 = 0;
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_a0,*(undefined8 *)puVar6,uVar22
                                                             ,0);
                                                  if (lVar21 == 0) goto LAB_02a31698;
                                                  if (*(int *)(lVar21 + 0x18) != 0) {
                                                    *(undefined8 *)(lVar21 + 0x28) = uStack_98;
                                                    *(undefined8 *)(lVar21 + 0x20) = uStack_a0;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar21 + 0x20)
                                                                       ,0);
                                                    iStack_68 = iVar11;
                                                    uVar22 = thunk_FUN_02879f80(*(undefined8 *)
                                                                                 puVar5,&iStack_68);
                                                    uStack_b0 = 0;
                                                    uStack_a8 = 0;
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_b0,
                                                             *(undefined8 *)PTR_DAT_06073d38,uVar22,
                                                             0);
                                                  if (1 < *(uint *)(lVar21 + 0x18)) {
                                                    *(undefined8 *)(lVar21 + 0x38) = uStack_a8;
                                                    *(undefined8 *)(lVar21 + 0x30) = uStack_b0;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar21 + 0x30)
                                                                       ,0);
                                                    uStack_b8 = CONCAT44(iVar12,(undefined4)
                                                                                uStack_b8);
                                                    uVar22 = thunk_FUN_02879f80(*(undefined8 *)
                                                                                 puVar5,(long)&
                                                  uStack_b8 + 4);
                                                  uStack_d0 = 0;
                                                  uStack_c8 = 0;
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_d0,
                                                             *(undefined8 *)PTR_DAT_06073db8,uVar22,
                                                             0);
                                                  if (2 < *(uint *)(lVar21 + 0x18)) {
                                                    *(undefined8 *)(lVar21 + 0x48) = uStack_c8;
                                                    *(undefined8 *)(lVar21 + 0x40) = uStack_d0;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar21 + 0x40)
                                                                       ,0);
                                                    uStack_d8 = CONCAT44(iVar13,(undefined4)
                                                                                uStack_d8);
                                                    uVar22 = thunk_FUN_02879f80(*(undefined8 *)
                                                                                 puVar5,(long)&
                                                  uStack_d8 + 4);
                                                  uStack_f0 = 0;
                                                  uStack_e8 = 0;
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_f0,
                                                             *(undefined8 *)PTR_DAT_06073d60,uVar22,
                                                             0);
                                                  if (3 < *(uint *)(lVar21 + 0x18)) {
                                                    *(undefined8 *)(lVar21 + 0x58) = uStack_e8;
                                                    *(undefined8 *)(lVar21 + 0x50) = uStack_f0;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar21 + 0x50)
                                                                       ,0);
                                                    uStack_f8 = CONCAT44(iVar14,(undefined4)
                                                                                uStack_f8);
                                                    uVar22 = thunk_FUN_02879f80(*(undefined8 *)
                                                                                 puVar5,(long)&
                                                  uStack_f8 + 4);
                                                  uStack_110 = 0;
                                                  uStack_108 = 0;
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_110,
                                                             *(undefined8 *)PTR_DAT_06073df0,uVar22,
                                                             0);
                                                  if (4 < *(uint *)(lVar21 + 0x18)) {
                                                    *(undefined8 *)(lVar21 + 0x68) = uStack_108;
                                                    *(undefined8 *)(lVar21 + 0x60) = uStack_110;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar21 + 0x60)
                                                                       ,0);
                                                    iStack_114 = iVar15;
                                                    uVar22 = thunk_FUN_02879f80(*(undefined8 *)
                                                                                 puVar5,&iStack_114)
                                                    ;
                                                    uStack_130 = 0;
                                                    uStack_128 = 0;
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_130,
                                                             *(undefined8 *)PTR_DAT_06073d28,uVar22,
                                                             0);
                                                  if (5 < *(uint *)(lVar21 + 0x18)) {
                                                    *(undefined8 *)(lVar21 + 0x78) = uStack_128;
                                                    *(undefined8 *)(lVar21 + 0x70) = uStack_130;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar21 + 0x70)
                                                                       ,0);
                                                    iStack_134 = iVar16;
                                                    uVar22 = thunk_FUN_02879f80(*(undefined8 *)
                                                                                 puVar5,&iStack_134)
                                                    ;
                                                    uStack_150 = 0;
                                                    uStack_148 = 0;
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_150,
                                                             *(undefined8 *)PTR_DAT_06073dc0,uVar22,
                                                             0);
                                                  if (6 < *(uint *)(lVar21 + 0x18)) {
                                                    *(undefined8 *)(lVar21 + 0x88) = uStack_148;
                                                    *(undefined8 *)(lVar21 + 0x80) = uStack_150;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar21 + 0x80)
                                                                       ,0);
                                                    iStack_154 = iVar31;
                                                    uVar22 = thunk_FUN_02879f80(*(undefined8 *)
                                                                                 puVar5,&iStack_154)
                                                    ;
                                                    uStack_170 = 0;
                                                    uStack_168 = 0;
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_170,
                                                             *(undefined8 *)PTR_DAT_06073de8,uVar22,
                                                             0);
                                                  if (7 < *(uint *)(lVar21 + 0x18)) {
                                                    *(undefined8 *)(lVar21 + 0x98) = uStack_168;
                                                    *(undefined8 *)(lVar21 + 0x90) = uStack_170;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar21 + 0x90)
                                                                       ,0);
                                                    iStack_174 = iVar1;
                                                    uVar22 = thunk_FUN_02879f80(*(undefined8 *)
                                                                                 puVar5,&iStack_174)
                                                    ;
                                                    uStack_190 = 0;
                                                    uStack_188 = 0;
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_190,
                                                             *(undefined8 *)PTR_DAT_06073db0,uVar22,
                                                             0);
                                                  if (8 < *(uint *)(lVar21 + 0x18)) {
                                                    *(undefined8 *)(lVar21 + 0xa8) = uStack_188;
                                                    *(undefined8 *)(lVar21 + 0xa0) = uStack_190;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar21 + 0xa0)
                                                                       ,0);
                                                    uStack_1a0 = 0;
                                                    uStack_198 = 0;
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_1a0,
                                                             *(undefined8 *)PTR_DAT_06073dc8,
                                                             uStack_80,0);
                                                  if (9 < *(uint *)(lVar21 + 0x18)) {
                                                    *(undefined8 *)(lVar21 + 0xb8) = uStack_198;
                                                    *(undefined8 *)(lVar21 + 0xb0) = uStack_1a0;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar21 + 0xb0)
                                                                       ,0);
                                                    uStack_1a8 = uVar19;
                                                    uVar22 = thunk_FUN_02879f80(*(undefined8 *)
                                                                                 PTR_DAT_0606dbf8,
                                                                                &uStack_1a8);
                                                    uStack_1c0 = 0;
                                                    uStack_1b8 = 0;
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_1c0,
                                                             *(undefined8 *)PTR_DAT_06073cc0,uVar22,
                                                             0);
                                                  if (10 < *(uint *)(lVar21 + 0x18)) {
                                                    *(undefined8 *)(lVar21 + 200) = uStack_1b8;
                                                    *(undefined8 *)(lVar21 + 0xc0) = uStack_1c0;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar21 + 0xc0)
                                                                       ,0);
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
                                                            (3,*(undefined8 *)puVar8,lVar21,0);
                                                  return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                    /* WARNING: Subroutine does not return */
                                                FUN_028c2854();
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
LAB_02a31698:
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
              }
            }
            else {
              if (*(int *)(lVar21 + 0x14) != 1) {
                return;
              }
              lVar28 = *(long *)(lVar21 + 0x18);
              if (lVar28 != 0) {
                *(int *)(lVar28 + 0x20) = *(int *)(lVar28 + 0x20) + 1;
                puVar5 = PTR_DAT_06073c58;
                lVar28 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
                if (lVar28 != 0) {
                  uVar22 = *(undefined8 *)(lVar21 + 0x20);
                  iVar2 = *(int *)(lVar21 + 0x10);
                  if ((bRam000000000646d994 & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_0606dbf8,iVar2,0);
                    FUN_028c25b8(PTR_DAT_06073130);
                    FUN_028c25b8(PTR_DAT_06072c18);
                    FUN_028c25b8(PTR_DAT_06073c58);
                    FUN_028c25b8(PTR_DAT_0606e950);
                    FUN_028c25b8(PTR_DAT_06073d18);
                    FUN_028c25b8(PTR_DAT_0606d8f8);
                    FUN_028c25b8(PTR_DAT_06073c08);
                    FUN_028c25b8(PTR_DAT_06073c68);
                    FUN_028c25b8(PTR_DAT_06073c70);
                    FUN_028c25b8(PTR_DAT_06073d20);
                    FUN_028c25b8(PTR_DAT_06073c78);
                    FUN_028c25b8(PTR_DAT_06073d28);
                    FUN_028c25b8(PTR_DAT_06073d30);
                    FUN_028c25b8(PTR_DAT_06073d38);
                    FUN_028c25b8(PTR_DAT_06073cc0);
                    FUN_028c25b8(PTR_DAT_06073d40);
                    FUN_028c25b8(PTR_DAT_06073d48);
                    FUN_028c25b8(PTR_DAT_06073d50);
                    FUN_028c25b8(PTR_DAT_06073d58);
                    FUN_028c25b8(PTR_DAT_06073d60);
                    bRam000000000646d994 = 1;
                  }
                  if (**(char **)(*(long *)puVar5 + 0xb8) != '\0') {
                    return;
                  }
                  uVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58
                                     ();
                  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4
                            ();
                  uVar19 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                                     (lVar28);
                  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
                  puVar5 = PTR_DAT_06073c78;
                  if (**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8) != 0) {
                    lVar21 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsHistory_2990b70
                                       (**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8),0);
                    puVar6 = PTR_DAT_06073d18;
                    uStack_90 = 0;
                    System_Nullable_Int32Enum____ctor_37d5a58
                              (&uStack_90,iVar2,*(undefined8 *)PTR_DAT_06073d18);
                    if (lVar21 != 0) {
                      iVar11 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountAllTime_2994170
                                         (lVar21,uStack_90,1,0);
                      lVar21 = **(long **)(*(long *)puVar5 + 0xb8);
                      if (lVar21 != 0) {
                        lVar21 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsHistory_2990b70
                                           (lVar21,0);
                        uStack_a0 = 0;
                        System_Nullable_Int32Enum____ctor_37d5a58
                                  (&uStack_a0,iVar2,*(undefined8 *)puVar6);
                        if (lVar21 != 0) {
                          iVar12 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountInDay_299438c
                                             (lVar21,uStack_a0,1,0);
                          lVar21 = **(long **)(*(long *)puVar5 + 0xb8);
                          if (lVar21 != 0) {
                            lVar21 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsHistory_2990b70
                                               (lVar21,0);
                            uStack_c0 = 0;
                            System_Nullable_Int32Enum____ctor_37d5a58
                                      (&uStack_c0,iVar2,*(undefined8 *)puVar6);
                            if (lVar21 != 0) {
                              iVar13 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountInSession_299478c
                                                 (lVar21,uStack_c0,1,0);
                              puVar5 = PTR_DAT_06073130;
                              lVar21 = *(long *)PTR_DAT_06073130;
                              if (*(int *)(lVar21 + 0xe0) == 0) {
                                FUN_028c272c(lVar21);
                                lVar21 = *(long *)puVar5;
                              }
                              uVar30 = **(undefined8 **)(lVar21 + 0xb8);
                              if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
                                FUN_028c272c();
                              }
                              uVar20 = UnityEngine_Object__op_Implicit_586c418(uVar30,0);
                              if ((uVar20 & 1) != 0) {
                                lVar21 = ElephantSDK_Params__New_2dd9498(0);
                                uVar30 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty_2930544
                                                   ();
                                if (lVar21 == 0) goto LAB_02a2ff48;
                                ElephantSDK_Params__Set_2dd97e4
                                          (lVar21,*(undefined8 *)PTR_DAT_06073d40,uVar30,0);
                                uStack_90 = *(undefined8 *)PTR_DAT_06073d20;
                                uStack_80 = CONCAT44(uStack_80._4_4_,iVar2);
                                uStack_88 = 0xffffffffffffffff;
                                uVar30 = System_Enum__ToString_4ee9418(&uStack_90,0);
                                ElephantSDK_Params__Set_2dd97e4
                                          (lVar21,*(undefined8 *)PTR_DAT_06073d30,uVar30,0);
                                _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                                          (lVar28,lVar21);
                                if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                                  FUN_028c272c();
                                }
                                ElephantSDK_Elephant__Event_2dd961c
                                          (*(undefined8 *)PTR_DAT_06073d48,uVar10,lVar21,uVar19,0);
                              }
                              plVar29 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,5);
                              puVar5 = PTR_DAT_06073c70;
                              lVar21 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
                              puVar6 = PTR_DAT_06073d50;
                              Firebase_Analytics_Parameter___ctor_2ecd94c
                                        (lVar21,*(undefined8 *)PTR_DAT_06073d50,(long)iVar2,0);
                              if (plVar29 != (long *)0x0) {
                                if ((lVar21 != 0) &&
                                   (lVar28 = thunk_FUN_0287a254(lVar21,*(undefined8 *)
                                                                        (*plVar29 + 0x40)),
                                   lVar28 == 0)) {
LAB_02a2ff4c:
                                  uVar22 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                                  FUN_028c271c(uVar22,0);
                                }
                                if ((int)plVar29[3] != 0) {
                                  plVar29[4] = lVar21;
                                  thunk_FUN_028d9024(plVar29 + 4,lVar21);
                                  lVar21 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                                  puVar8 = PTR_DAT_06073d38;
                                  Firebase_Analytics_Parameter___ctor_2ecd94c
                                            (lVar21,*(undefined8 *)PTR_DAT_06073d38,(long)iVar11,0);
                                  if ((lVar21 != 0) &&
                                     (lVar28 = thunk_FUN_0287a254(lVar21,*(undefined8 *)
                                                                          (*plVar29 + 0x40)),
                                     lVar28 == 0)) goto LAB_02a2ff4c;
                                  if (1 < *(uint *)(plVar29 + 3)) {
                                    plVar29[5] = lVar21;
                                    thunk_FUN_028d9024(plVar29 + 5,lVar21);
                                    lVar21 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                                    Firebase_Analytics_Parameter___ctor_2ecd94c
                                              (lVar21,*(undefined8 *)PTR_DAT_06073d60,(long)iVar12,0
                                              );
                                    if ((lVar21 != 0) &&
                                       (lVar28 = thunk_FUN_0287a254(lVar21,*(undefined8 *)
                                                                            (*plVar29 + 0x40)),
                                       lVar28 == 0)) goto LAB_02a2ff4c;
                                    if (2 < *(uint *)(plVar29 + 3)) {
                                      plVar29[6] = lVar21;
                                      thunk_FUN_028d9024(plVar29 + 6,lVar21);
                                      lVar21 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                                      puVar7 = PTR_DAT_06073d28;
                                      Firebase_Analytics_Parameter___ctor_2ecd94c
                                                (lVar21,*(undefined8 *)PTR_DAT_06073d28,(long)iVar13
                                                 ,0);
                                      if ((lVar21 != 0) &&
                                         (lVar28 = thunk_FUN_0287a254(lVar21,*(undefined8 *)
                                                                              (*plVar29 + 0x40)),
                                         lVar28 == 0)) goto LAB_02a2ff4c;
                                      if (3 < *(uint *)(plVar29 + 3)) {
                                        plVar29[7] = lVar21;
                                        thunk_FUN_028d9024(plVar29 + 7,lVar21);
                                        lVar21 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                                        puVar5 = PTR_DAT_06073cc0;
                                        Firebase_Analytics_Parameter___ctor_2ecd9e0
                                                  (uVar22,lVar21,*(undefined8 *)PTR_DAT_06073cc0,0);
                                        if ((lVar21 != 0) &&
                                           (lVar28 = thunk_FUN_0287a254(lVar21,*(undefined8 *)
                                                                                (*plVar29 + 0x40)),
                                           lVar28 == 0)) goto LAB_02a2ff4c;
                                        if (4 < *(uint *)(plVar29 + 3)) {
                                          plVar29[8] = lVar21;
                                          uVar19 = thunk_FUN_028d9024(plVar29 + 8,lVar21);
                                          puVar9 = PTR_DAT_06073d58;
                                          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                                                    (uVar19,*(undefined8 *)PTR_DAT_06073d58,plVar29)
                                          ;
                                          lVar21 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,5);
                                          puVar4 = PTR_DAT_0606e950;
                                          iStack_64 = iVar2;
                                          uVar19 = thunk_FUN_02879f80(*(undefined8 *)
                                                                       PTR_DAT_0606e950,&iStack_64);
                                          uStack_90 = 0;
                                          uStack_88 = 0;
                                          _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                    (&uStack_90,*(undefined8 *)puVar6,uVar19,0);
                                          if (lVar21 == 0) goto LAB_02a2ff48;
                                          if (*(int *)(lVar21 + 0x18) != 0) {
                                            *(undefined8 *)(lVar21 + 0x28) = uStack_88;
                                            *(undefined8 *)(lVar21 + 0x20) = uStack_90;
                                            thunk_FUN_028d9024((undefined8 *)(lVar21 + 0x20),0);
                                            iStack_68 = iVar11;
                                            uVar19 = thunk_FUN_02879f80(*(undefined8 *)puVar4,
                                                                        &iStack_68);
                                            uStack_a0 = 0;
                                            uStack_98 = 0;
                                            _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                      (&uStack_a0,*(undefined8 *)puVar8,uVar19,0);
                                            if (1 < *(uint *)(lVar21 + 0x18)) {
                                              *(undefined8 *)(lVar21 + 0x38) = uStack_98;
                                              *(undefined8 *)(lVar21 + 0x30) = uStack_a0;
                                              thunk_FUN_028d9024((undefined8 *)(lVar21 + 0x30),0);
                                              uStack_a8 = CONCAT44(iVar12,(undefined4)uStack_a8);
                                              uVar19 = thunk_FUN_02879f80(*(undefined8 *)puVar4,
                                                                          (long)&uStack_a8 + 4);
                                              uStack_c0 = 0;
                                              uStack_b8 = 0;
                                              _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                        (&uStack_c0,*(undefined8 *)PTR_DAT_06073d60,
                                                         uVar19,0);
                                              if (2 < *(uint *)(lVar21 + 0x18)) {
                                                *(undefined8 *)(lVar21 + 0x48) = uStack_b8;
                                                *(undefined8 *)(lVar21 + 0x40) = uStack_c0;
                                                thunk_FUN_028d9024((undefined8 *)(lVar21 + 0x40),0);
                                                uStack_c8 = CONCAT44(iVar13,(undefined4)uStack_c8);
                                                uVar19 = thunk_FUN_02879f80(*(undefined8 *)puVar4,
                                                                            (long)&uStack_c8 + 4);
                                                uStack_e0 = 0;
                                                uStack_d8 = 0;
                                                _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                          (&uStack_e0,*(undefined8 *)puVar7,uVar19,0
                                                          );
                                                if (3 < *(uint *)(lVar21 + 0x18)) {
                                                  *(undefined8 *)(lVar21 + 0x58) = uStack_d8;
                                                  *(undefined8 *)(lVar21 + 0x50) = uStack_e0;
                                                  thunk_FUN_028d9024((undefined8 *)(lVar21 + 0x50),0
                                                                    );
                                                  uStack_e8 = uVar22;
                                                  uVar22 = thunk_FUN_02879f80(*(undefined8 *)
                                                                               PTR_DAT_0606dbf8,
                                                                              &uStack_e8);
                                                  uStack_100 = 0;
                                                  uStack_f8 = 0;
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_100,*(undefined8 *)puVar5,
                                                             uVar22,0);
                                                  if (4 < *(uint *)(lVar21 + 0x18)) {
                                                    *(undefined8 *)(lVar21 + 0x68) = uStack_f8;
                                                    *(undefined8 *)(lVar21 + 0x60) = uStack_100;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar21 + 0x60)
                                                                       ,0);
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
                                                            (3,*(undefined8 *)puVar9,lVar21,0);
                                                  return;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                    /* WARNING: Subroutine does not return */
                                FUN_028c2854();
                              }
                            }
                          }
                        }
                      }
                    }
                  }
LAB_02a2ff48:
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
    }
  }
LAB_02a915a8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

