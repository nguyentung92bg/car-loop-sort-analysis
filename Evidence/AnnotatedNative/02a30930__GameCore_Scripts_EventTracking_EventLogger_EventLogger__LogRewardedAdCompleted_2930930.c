/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogRewardedAdCompleted
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRewardedAdCompleted (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t type, double ecpm, System_Object_array* rewards, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogRewardedAdCompleted
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRewardedAdCompleted
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t type, double ecpm,
   System_Object_array* rewards, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRewardedAdCompleted_2930930
               (undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  long *plVar16;
  long lVar17;
  undefined8 uVar18;
  int iVar19;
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
  int iStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  int iStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  int iStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  int iStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_68;
  int iStack_64;
  
  puVar2 = PTR_DAT_06073c58;
  if ((bRam000000000646d995 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dbf8);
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
    FUN_028c25b8(PTR_DAT_06073db0 /* "rewardedAdLimitInSession" */);
    FUN_028c25b8(PTR_DAT_06073db8 /* "completedRewardedAdCountAllTime" */);
    FUN_028c25b8(PTR_DAT_06073dc0 /* "completedRewardedAdCountInSession" */);
    FUN_028c25b8(PTR_DAT_06073dc8 /* "rewardedAdReward" */);
    FUN_028c25b8(PTR_DAT_06073dd0 /* "RewardedAdCompleted" */);
    FUN_028c25b8(PTR_DAT_06073d28 /* "displayedRewardedAdCountInSession" */);
    FUN_028c25b8(PTR_DAT_06073d30 /* "source" */);
    FUN_028c25b8(PTR_DAT_06073dd8 /* "remaining_daily_limit" */);
    FUN_028c25b8(PTR_DAT_06073d38 /* "displayedRewardedAdCountAllTime" */);
    FUN_028c25b8(PTR_DAT_06073cc0 /* "ecpm" */);
    FUN_028c25b8(PTR_DAT_06073de0 /* "rw_ad_completed" */);
    FUN_028c25b8(PTR_DAT_06073d40 /* "level_difficulty" */);
    FUN_028c25b8(PTR_DAT_06073d50 /* "rewardedAdType" */);
                    /* try { // try from 02a30aac to 02b30c9b has its CatchHandler @ 02a30544 */
    FUN_028c25b8(PTR_DAT_06073de8 /* "rewardedAdLimitInDay" */);
    FUN_028c25b8(PTR_DAT_06073df0 /* "completedRewardedAdCountInDay" */);
    FUN_028c25b8(PTR_DAT_06073d60 /* "displayedRewardedAdCountInDay" */);
    bRam000000000646d995 = 1;
  }
  uStack_80 = 0;
  uStack_78 = param_4;
  thunk_FUN_028d9024(&uStack_78,param_4);
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
    return;
  }
  uVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  uVar13 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                     (param_2);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  puVar2 = PTR_DAT_06073c78;
  if (**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8) != 0) {
    lVar14 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsHistory_2990b70
                       (**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8),0);
    puVar3 = PTR_DAT_06073d18;
    uStack_a0 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58(&uStack_a0,param_3,*(undefined8 *)PTR_DAT_06073d18);
    if (lVar14 != 0) {
      iVar6 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountAllTime_2994170
                        (lVar14,uStack_a0,1,0);
      if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
        lVar14 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsHistory_2990b70
                           (**(long **)(*(long *)puVar2 + 0xb8),0);
        uStack_b0 = 0;
        System_Nullable_Int32Enum____ctor_37d5a58(&uStack_b0,param_3,*(undefined8 *)puVar3);
        if (lVar14 != 0) {
          iVar7 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountAllTime_2994170
                            (lVar14,uStack_b0,2,0);
          if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
            lVar14 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsHistory_2990b70
                               (**(long **)(*(long *)puVar2 + 0xb8),0);
            uStack_d0 = 0;
            System_Nullable_Int32Enum____ctor_37d5a58(&uStack_d0,param_3,*(undefined8 *)puVar3);
            if (lVar14 != 0) {
                    /* catch() { ... } // from try @ 02a30718 with catch @ 02a30bfc */
              iVar8 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountInDay_299438c
                                (lVar14,uStack_d0,1,0);
              if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
                lVar14 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsHistory_2990b70
                                   (**(long **)(*(long *)puVar2 + 0xb8),0);
                uStack_f0 = 0;
                System_Nullable_Int32Enum____ctor_37d5a58(&uStack_f0,param_3,*(undefined8 *)puVar3);
                if (lVar14 != 0) {
                  iVar9 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountInDay_299438c
                                    (lVar14,uStack_f0,2,0);
                  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
                    lVar14 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsHistory_2990b70
                                       (**(long **)(*(long *)puVar2 + 0xb8),0);
                    uStack_110 = 0;
                    System_Nullable_Int32Enum____ctor_37d5a58
                              (&uStack_110,param_3,*(undefined8 *)puVar3);
                    if (lVar14 != 0) {
                      iVar10 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountInSession_299478c
                                         (lVar14,uStack_110,1,0);
                      if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
                        lVar14 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsHistory_2990b70
                                           (**(long **)(*(long *)puVar2 + 0xb8),0);
                        uStack_130 = 0;
                        System_Nullable_Int32Enum____ctor_37d5a58
                                  (&uStack_130,param_3,*(undefined8 *)puVar3);
                        if (lVar14 != 0) {
                          iVar11 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountInSession_299478c
                                             (lVar14,uStack_130,2,0);
                          if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
                            lVar14 = _GameCore_Scripts_Ads_Managers_AdManager__GetRewardedAd_29910c8
                                               (**(long **)(*(long *)puVar2 + 0xb8),param_3,0);
                            if (lVar14 == 0) {
                              iVar19 = 0;
                            }
                            else {
                              iVar19 = *(int *)(lVar14 + 0x20);
                            }
                            if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
                              lVar14 = _GameCore_Scripts_Ads_Managers_AdManager__GetRewardedAd_29910c8
                                                 (**(long **)(*(long *)puVar2 + 0xb8),param_3,0);
                              if (lVar14 == 0) {
                                iVar1 = 0;
                              }
                              else {
                                iVar1 = *(int *)(lVar14 + 0x1c);
                              }
                              uStack_80 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger___LogRewardedAdCompleted_g__GetRewardDetails_9_0_29316a8
                                                    (&uStack_80);
                              thunk_FUN_028d9024(&uStack_80,uStack_80);
                              puVar2 = PTR_DAT_06073130;
                              lVar14 = *(long *)PTR_DAT_06073130;
                              if (*(int *)(lVar14 + 0xe0) == 0) {
                                FUN_028c272c();
                                lVar14 = *(long *)puVar2;
                              }
                              uVar18 = **(undefined8 **)(lVar14 + 0xb8);
                              if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
                                FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
                              }
                              uVar15 = UnityEngine_Object__op_Implicit_586c418(uVar18,0);
                              if ((uVar15 & 1) != 0) {
                                lVar14 = ElephantSDK_Params__New_2dd9498(0);
                                uVar18 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty_2930544
                                                   ();
                                if (lVar14 == 0) goto LAB_02a31698;
                                ElephantSDK_Params__Set_2dd97e4
                                          (lVar14,*(undefined8 *)PTR_DAT_06073d40 /* "level_difficulty" */,uVar18,0);
                                uStack_a0 = *(undefined8 *)PTR_DAT_06073d20;
                                uStack_98 = 0xffffffffffffffff;
                                iStack_90 = param_3;
                                uVar18 = System_Enum__ToString_4ee9418(&uStack_a0,0);
                                ElephantSDK_Params__Set_2dd97e4
                                          (lVar14,*(undefined8 *)PTR_DAT_06073d30 /* "source" */,uVar18,0);
                                uVar18 = *(undefined8 *)PTR_DAT_06073dd8 /* "remaining_daily_limit" */;
                                if (iVar19 == -1) {
                                  uVar12 = 0xffffffff;
                                }
                                else {
                                  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
                                    FUN_028c272c();
                                  }
                                  uVar12 = System_Math__Max_4eb3b88(0,iVar19 - iVar9,0);
                                }
                                ElephantSDK_Params__Set_2dd94e8(lVar14,uVar18,uVar12,0);
                                _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                                          (param_2,lVar14);
                                if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                                  FUN_028c272c();
                                }
                                ElephantSDK_Elephant__Event_2dd961c
                                          (*(undefined8 *)PTR_DAT_06073de0 /* "rw_ad_completed" */,uVar5,lVar14,uVar13,0);
                              }
                              plVar16 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,10);
                              puVar2 = PTR_DAT_06073c70;
                              lVar14 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
                              puVar3 = PTR_DAT_06073d50 /* "rewardedAdType" */;
                              Firebase_Analytics_Parameter___ctor_2ecd94c
                                        (lVar14,*(undefined8 *)PTR_DAT_06073d50 /* "rewardedAdType" */,(long)param_3,0);
                              if (plVar16 != (long *)0x0) {
                                if ((lVar14 != 0) &&
                                   (lVar17 = thunk_FUN_0287a254(lVar14,*(undefined8 *)
                                                                        (*plVar16 + 0x40)),
                                   lVar17 == 0)) {
LAB_02a3169c:
                                  uVar13 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                                  FUN_028c271c(uVar13,0);
                                }
                                if ((int)plVar16[3] != 0) {
                                  plVar16[4] = lVar14;
                                  thunk_FUN_028d9024(plVar16 + 4,lVar14);
                                  lVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                                  Firebase_Analytics_Parameter___ctor_2ecd94c
                                            (lVar14,*(undefined8 *)PTR_DAT_06073d38 /* "displayedRewardedAdCountAllTime" */,(long)iVar6,0);
                                  if ((lVar14 != 0) &&
                                     (lVar17 = thunk_FUN_0287a254(lVar14,*(undefined8 *)
                                                                          (*plVar16 + 0x40)),
                                     lVar17 == 0)) goto LAB_02a3169c;
                                  if (1 < *(uint *)(plVar16 + 3)) {
                                    plVar16[5] = lVar14;
                                    thunk_FUN_028d9024(plVar16 + 5,lVar14);
                                    lVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                                    Firebase_Analytics_Parameter___ctor_2ecd94c
                                              (lVar14,*(undefined8 *)PTR_DAT_06073db8 /* "completedRewardedAdCountAllTime" */,(long)iVar7,0)
                                    ;
                                    if ((lVar14 != 0) &&
                                       (lVar17 = thunk_FUN_0287a254(lVar14,*(undefined8 *)
                                                                            (*plVar16 + 0x40)),
                                       lVar17 == 0)) goto LAB_02a3169c;
                                    if (2 < *(uint *)(plVar16 + 3)) {
                                      plVar16[6] = lVar14;
                                      thunk_FUN_028d9024(plVar16 + 6,lVar14);
                                      lVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                                      Firebase_Analytics_Parameter___ctor_2ecd94c
                                                (lVar14,*(undefined8 *)PTR_DAT_06073d60 /* "displayedRewardedAdCountInDay" */,(long)iVar8,
                                                 0);
                                      if ((lVar14 != 0) &&
                                         (lVar17 = thunk_FUN_0287a254(lVar14,*(undefined8 *)
                                                                              (*plVar16 + 0x40)),
                                         lVar17 == 0)) goto LAB_02a3169c;
                                      if (3 < *(uint *)(plVar16 + 3)) {
                                        plVar16[7] = lVar14;
                                        thunk_FUN_028d9024(plVar16 + 7,lVar14);
                                        lVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                                        Firebase_Analytics_Parameter___ctor_2ecd94c
                                                  (lVar14,*(undefined8 *)PTR_DAT_06073df0 /* "completedRewardedAdCountInDay" */,
                                                   (long)iVar9,0);
                                        if ((lVar14 != 0) &&
                                           (lVar17 = thunk_FUN_0287a254(lVar14,*(undefined8 *)
                                                                                (*plVar16 + 0x40)),
                                           lVar17 == 0)) goto LAB_02a3169c;
                                        if (4 < *(uint *)(plVar16 + 3)) {
                                          plVar16[8] = lVar14;
                                          thunk_FUN_028d9024(plVar16 + 8,lVar14);
                                          lVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                                          Firebase_Analytics_Parameter___ctor_2ecd94c
                                                    (lVar14,*(undefined8 *)PTR_DAT_06073d28 /* "displayedRewardedAdCountInSession" */,
                                                     (long)iVar10,0);
                                          if ((lVar14 != 0) &&
                                             (lVar17 = thunk_FUN_0287a254(lVar14,*(undefined8 *)
                                                                                  (*plVar16 + 0x40))
                                             , lVar17 == 0)) goto LAB_02a3169c;
                                          if (5 < *(uint *)(plVar16 + 3)) {
                                            plVar16[9] = lVar14;
                                            thunk_FUN_028d9024(plVar16 + 9,lVar14);
                                            lVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                                            Firebase_Analytics_Parameter___ctor_2ecd94c
                                                      (lVar14,*(undefined8 *)PTR_DAT_06073dc0 /* "completedRewardedAdCountInSession" */,
                                                       (long)iVar11,0);
                                            if ((lVar14 != 0) &&
                                               (lVar17 = thunk_FUN_0287a254(lVar14,*(undefined8 *)
                                                                                    (*plVar16 + 0x40
                                                                                    )), lVar17 == 0)
                                               ) goto LAB_02a3169c;
                                            if (6 < *(uint *)(plVar16 + 3)) {
                                              plVar16[10] = lVar14;
                                              thunk_FUN_028d9024(plVar16 + 10,lVar14);
                                              lVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                                              Firebase_Analytics_Parameter___ctor_2ecd94c
                                                        (lVar14,*(undefined8 *)PTR_DAT_06073de8 /* "rewardedAdLimitInDay" */,
                                                         (long)iVar19,0);
                                              if ((lVar14 != 0) &&
                                                 (lVar17 = thunk_FUN_0287a254(lVar14,*(undefined8 *)
                                                                                      (*plVar16 +
                                                                                      0x40)),
                                                 lVar17 == 0)) goto LAB_02a3169c;
                                              if (7 < *(uint *)(plVar16 + 3)) {
                                                plVar16[0xb] = lVar14;
                                                thunk_FUN_028d9024(plVar16 + 0xb,lVar14);
                                                lVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                                                Firebase_Analytics_Parameter___ctor_2ecd94c
                                                          (lVar14,*(undefined8 *)PTR_DAT_06073db0 /* "rewardedAdLimitInSession" */,
                                                           (long)iVar1,0);
                                                if ((lVar14 != 0) &&
                                                   (lVar17 = thunk_FUN_0287a254(lVar14,*(undefined8
                                                                                         *)(*plVar16
                                                                                           + 0x40)),
                                                   lVar17 == 0)) goto LAB_02a3169c;
                                                if (8 < *(uint *)(plVar16 + 3)) {
                                                  plVar16[0xc] = lVar14;
                                                  thunk_FUN_028d9024(plVar16 + 0xc,lVar14);
                                                  lVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar2)
                                                  ;
                                                  Firebase_Analytics_Parameter___ctor_2ecd9e0
                                                            (param_1,lVar14,
                                                             *(undefined8 *)PTR_DAT_06073cc0 /* "ecpm" */,0);
                                                  if ((lVar14 != 0) &&
                                                     (lVar17 = thunk_FUN_0287a254(lVar14,*(
                                                  undefined8 *)(*plVar16 + 0x40)), lVar17 == 0))
                                                  goto LAB_02a3169c;
                                                  if (9 < *(uint *)(plVar16 + 3)) {
                                                    plVar16[0xd] = lVar14;
                                                    uVar13 = thunk_FUN_028d9024(plVar16 + 0xd,lVar14
                                                                               );
                                                    puVar4 = PTR_DAT_06073dd0 /* "RewardedAdCompleted" */;
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                                                            (uVar13,*(undefined8 *)PTR_DAT_06073dd0 /* "RewardedAdCompleted" */,
                                                             plVar16);
                                                  lVar14 = FUN_028c269c(*(undefined8 *)
                                                                         PTR_DAT_06073c08,0xb);
                                                  puVar2 = PTR_DAT_0606e950;
                                                  iStack_64 = param_3;
                                                  uVar13 = thunk_FUN_02879f80(*(undefined8 *)
                                                                               PTR_DAT_0606e950,
                                                                              &iStack_64);
                                                  uStack_a0 = 0;
                                                  uStack_98 = 0;
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_a0,*(undefined8 *)puVar3,uVar13
                                                             ,0);
                                                  if (lVar14 == 0) goto LAB_02a31698;
                                                  if (*(int *)(lVar14 + 0x18) != 0) {
                                                    *(undefined8 *)(lVar14 + 0x28) = uStack_98;
                                                    *(undefined8 *)(lVar14 + 0x20) = uStack_a0;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar14 + 0x20)
                                                                       ,0);
                                                    iStack_68 = iVar6;
                                                    uVar13 = thunk_FUN_02879f80(*(undefined8 *)
                                                                                 puVar2,&iStack_68);
                                                    uStack_b0 = 0;
                                                    uStack_a8 = 0;
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_b0,
                                                             *(undefined8 *)PTR_DAT_06073d38 /* "displayedRewardedAdCountAllTime" */,uVar13,
                                                             0);
                                                  if (1 < *(uint *)(lVar14 + 0x18)) {
                                                    *(undefined8 *)(lVar14 + 0x38) = uStack_a8;
                                                    *(undefined8 *)(lVar14 + 0x30) = uStack_b0;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar14 + 0x30)
                                                                       ,0);
                                                    iStack_b4 = iVar7;
                                                    uVar13 = thunk_FUN_02879f80(*(undefined8 *)
                                                                                 puVar2,&iStack_b4);
                                                    uStack_d0 = 0;
                                                    uStack_c8 = 0;
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_d0,
                                                             *(undefined8 *)PTR_DAT_06073db8 /* "completedRewardedAdCountAllTime" */,uVar13,
                                                             0);
                                                  if (2 < *(uint *)(lVar14 + 0x18)) {
                                                    *(undefined8 *)(lVar14 + 0x48) = uStack_c8;
                                                    *(undefined8 *)(lVar14 + 0x40) = uStack_d0;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar14 + 0x40)
                                                                       ,0);
                                                    iStack_d4 = iVar8;
                                                    uVar13 = thunk_FUN_02879f80(*(undefined8 *)
                                                                                 puVar2,&iStack_d4);
                                                    uStack_f0 = 0;
                                                    uStack_e8 = 0;
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_f0,
                                                             *(undefined8 *)PTR_DAT_06073d60 /* "displayedRewardedAdCountInDay" */,uVar13,
                                                             0);
                                                  if (3 < *(uint *)(lVar14 + 0x18)) {
                                                    *(undefined8 *)(lVar14 + 0x58) = uStack_e8;
                                                    *(undefined8 *)(lVar14 + 0x50) = uStack_f0;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar14 + 0x50)
                                                                       ,0);
                                                    iStack_f4 = iVar9;
                                                    uVar13 = thunk_FUN_02879f80(*(undefined8 *)
                                                                                 puVar2,&iStack_f4);
                                                    uStack_110 = 0;
                                                    uStack_108 = 0;
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_110,
                                                             *(undefined8 *)PTR_DAT_06073df0 /* "completedRewardedAdCountInDay" */,uVar13,
                                                             0);
                                                  if (4 < *(uint *)(lVar14 + 0x18)) {
                                                    *(undefined8 *)(lVar14 + 0x68) = uStack_108;
                                                    *(undefined8 *)(lVar14 + 0x60) = uStack_110;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar14 + 0x60)
                                                                       ,0);
                                                    iStack_114 = iVar10;
                                                    uVar13 = thunk_FUN_02879f80(*(undefined8 *)
                                                                                 puVar2,&iStack_114)
                                                    ;
                                                    uStack_130 = 0;
                                                    uStack_128 = 0;
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_130,
                                                             *(undefined8 *)PTR_DAT_06073d28 /* "displayedRewardedAdCountInSession" */,uVar13,
                                                             0);
                                                  if (5 < *(uint *)(lVar14 + 0x18)) {
                                                    *(undefined8 *)(lVar14 + 0x78) = uStack_128;
                                                    *(undefined8 *)(lVar14 + 0x70) = uStack_130;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar14 + 0x70)
                                                                       ,0);
                                                    iStack_134 = iVar11;
                                                    uVar13 = thunk_FUN_02879f80(*(undefined8 *)
                                                                                 puVar2,&iStack_134)
                                                    ;
                                                    uStack_150 = 0;
                                                    uStack_148 = 0;
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_150,
                                                             *(undefined8 *)PTR_DAT_06073dc0 /* "completedRewardedAdCountInSession" */,uVar13,
                                                             0);
                                                  if (6 < *(uint *)(lVar14 + 0x18)) {
                                                    *(undefined8 *)(lVar14 + 0x88) = uStack_148;
                                                    *(undefined8 *)(lVar14 + 0x80) = uStack_150;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar14 + 0x80)
                                                                       ,0);
                                                    iStack_154 = iVar19;
                                                    uVar13 = thunk_FUN_02879f80(*(undefined8 *)
                                                                                 puVar2,&iStack_154)
                                                    ;
                                                    uStack_170 = 0;
                                                    uStack_168 = 0;
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_170,
                                                             *(undefined8 *)PTR_DAT_06073de8 /* "rewardedAdLimitInDay" */,uVar13,
                                                             0);
                                                  if (7 < *(uint *)(lVar14 + 0x18)) {
                                                    *(undefined8 *)(lVar14 + 0x98) = uStack_168;
                                                    *(undefined8 *)(lVar14 + 0x90) = uStack_170;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar14 + 0x90)
                                                                       ,0);
                                                    iStack_174 = iVar1;
                                                    uVar13 = thunk_FUN_02879f80(*(undefined8 *)
                                                                                 puVar2,&iStack_174)
                                                    ;
                                                    uStack_190 = 0;
                                                    uStack_188 = 0;
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_190,
                                                             *(undefined8 *)PTR_DAT_06073db0 /* "rewardedAdLimitInSession" */,uVar13,
                                                             0);
                                                  if (8 < *(uint *)(lVar14 + 0x18)) {
                                                    *(undefined8 *)(lVar14 + 0xa8) = uStack_188;
                                                    *(undefined8 *)(lVar14 + 0xa0) = uStack_190;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar14 + 0xa0)
                                                                       ,0);
                                                    uStack_1a0 = 0;
                                                    uStack_198 = 0;
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_1a0,
                                                             *(undefined8 *)PTR_DAT_06073dc8 /* "rewardedAdReward" */,
                                                             uStack_80,0);
                                                  if (9 < *(uint *)(lVar14 + 0x18)) {
                                                    *(undefined8 *)(lVar14 + 0xb8) = uStack_198;
                                                    *(undefined8 *)(lVar14 + 0xb0) = uStack_1a0;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar14 + 0xb0)
                                                                       ,0);
                                                    uStack_1a8 = param_1;
                                                    uVar13 = thunk_FUN_02879f80(*(undefined8 *)
                                                                                 PTR_DAT_0606dbf8,
                                                                                &uStack_1a8);
                                                    uStack_1c0 = 0;
                                                    uStack_1b8 = 0;
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                                            (&uStack_1c0,
                                                             *(undefined8 *)PTR_DAT_06073cc0 /* "ecpm" */,uVar13,
                                                             0);
                                                  if (10 < *(uint *)(lVar14 + 0x18)) {
                                                    *(undefined8 *)(lVar14 + 200) = uStack_1b8;
                                                    *(undefined8 *)(lVar14 + 0xc0) = uStack_1c0;
                                                    thunk_FUN_028d9024((undefined8 *)(lVar14 + 0xc0)
                                                                       ,0);
                                                                                                        
                                                  _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
                                                            (3,*(undefined8 *)puVar4,lVar14,0);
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

