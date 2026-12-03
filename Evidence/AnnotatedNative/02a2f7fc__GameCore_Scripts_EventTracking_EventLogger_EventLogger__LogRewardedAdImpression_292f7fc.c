/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogRewardedAdImpression
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRewardedAdImpression (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t type, double ecpm, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogRewardedAdImpression
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRewardedAdImpression
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t type, double ecpm,
   const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRewardedAdImpression_292f7fc
               (undefined8 param_1,undefined8 param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  int iStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  int iStack_80;
  int iStack_68;
  int iStack_64;
  
  puVar2 = PTR_DAT_06073c58;
  if ((bRam000000000646d994 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dbf8);
    FUN_028c25b8(PTR_DAT_06073130);
                    /* catch() { ... } // from try @ 02a2f8a4 with catch @ 02a2f858 */
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06073d18);
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02a2f898 to 02b2f89b has its CatchHandler @ 02a2f8bc */
    FUN_028c25b8(PTR_DAT_06073c08);
                    /* try { // try from 02a2f89c to 02b2f8a3 has its CatchHandler @ 02a2f8c0 */
                    /* try { // try from 02a2f8a4 to 02b2f8c3 has its CatchHandler @ 02a2f858 */
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
                    /* catch() { ... } // from try @ 02a2f898 with catch @ 02a2f8bc */
    FUN_028c25b8(PTR_DAT_06073d20);
                    /* catch() { ... } // from try @ 02a2f89c with catch @ 02a2f8c0 */
    FUN_028c25b8(PTR_DAT_06073c78);
    FUN_028c25b8(PTR_DAT_06073d28 /* "displayedRewardedAdCountInSession" */);
    FUN_028c25b8(PTR_DAT_06073d30 /* "source" */);
    FUN_028c25b8(PTR_DAT_06073d38 /* "displayedRewardedAdCountAllTime" */);
                    /* catch() { ... } // from try @ 02a2f910 with catch @ 02a2f8f4 */
    FUN_028c25b8(PTR_DAT_06073cc0 /* "ecpm" */);
    FUN_028c25b8(PTR_DAT_06073d40 /* "level_difficulty" */);
                    /* try { // try from 02a2f90c to 02b2f90f has its CatchHandler @ 02a2f98c */
                    /* try { // try from 02a2f910 to 02b2f98f has its CatchHandler @ 02a2f8f4 */
    FUN_028c25b8(PTR_DAT_06073d48 /* "rw_ad_tapped" */);
    FUN_028c25b8(PTR_DAT_06073d50 /* "rewardedAdType" */);
    FUN_028c25b8(PTR_DAT_06073d58 /* "RewardedAdImpression" */);
    FUN_028c25b8(PTR_DAT_06073d60 /* "displayedRewardedAdCountInDay" */);
    bRam000000000646d994 = 1;
  }
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
                    /* try { // try from 02a2ff34 to 02b2ff3b has its CatchHandler @ 02a30008 */
    return;
  }
  uVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  uVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                     (param_2);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  puVar2 = PTR_DAT_06073c78;
  if (**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8) != 0) {
    lVar12 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsHistory_2990b70
                       (**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8),0);
    puVar3 = PTR_DAT_06073d18;
                    /* catch() { ... } // from try @ 02a2f90c with catch @ 02a2f98c */
                    /* try { // try from 02a2f990 to 02b2fa2f has its CatchHandler @ 02a2f990
                       catch() { ... } // from try @ 02a2f990 with catch @ 02a2f990
                       catch() { ... } // from try @ 02a2fa3c with catch @ 02a2f990 */
    uStack_90 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58(&uStack_90,param_3,*(undefined8 *)PTR_DAT_06073d18);
    if (lVar12 != 0) {
      iVar8 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountAllTime_2994170
                        (lVar12,uStack_90,1,0);
      lVar12 = **(long **)(*(long *)puVar2 + 0xb8);
      if (lVar12 != 0) {
        lVar12 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsHistory_2990b70(lVar12,0);
        uStack_a0 = 0;
        System_Nullable_Int32Enum____ctor_37d5a58(&uStack_a0,param_3,*(undefined8 *)puVar3);
        if (lVar12 != 0) {
          iVar9 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountInDay_299438c
                            (lVar12,uStack_a0,1,0);
          lVar12 = **(long **)(*(long *)puVar2 + 0xb8);
          if (lVar12 != 0) {
                    /* try { // try from 02a2fa30 to 02b2fa33 has its CatchHandler @ 02a2fa70 */
            lVar12 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsHistory_2990b70
                               (lVar12,0);
                    /* try { // try from 02a2fa34 to 02b2fa3b has its CatchHandler @ 02a2fa74 */
                    /* try { // try from 02a2fa3c to 02b2fa77 has its CatchHandler @ 02a2f990 */
            uStack_c0 = 0;
            System_Nullable_Int32Enum____ctor_37d5a58(&uStack_c0,param_3,*(undefined8 *)puVar3);
            if (lVar12 != 0) {
              iVar10 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountInSession_299478c
                                 (lVar12,uStack_c0,1,0);
              puVar2 = PTR_DAT_06073130;
                    /* catch() { ... } // from try @ 02a2fa30 with catch @ 02a2fa70 */
              lVar12 = *(long *)PTR_DAT_06073130;
                    /* catch() { ... } // from try @ 02a2fa34 with catch @ 02a2fa74 */
                    /* catch() { ... } // from try @ 02a2fabc with catch @ 02a2fa78 */
              if (*(int *)(lVar12 + 0xe0) == 0) {
                FUN_028c272c(lVar12);
                lVar12 = *(long *)puVar2;
              }
              uVar16 = **(undefined8 **)(lVar12 + 0xb8);
              if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
                FUN_028c272c();
              }
                    /* try { // try from 02a2fab0 to 02b2fab3 has its CatchHandler @ 02a2facc */
              uVar13 = UnityEngine_Object__op_Implicit_586c418(uVar16,0);
                    /* try { // try from 02a2fab4 to 02b2fabb has its CatchHandler @ 02a2fad0 */
              if ((uVar13 & 1) != 0) {
                    /* try { // try from 02a2fabc to 02b2fad3 has its CatchHandler @ 02a2fa78 */
                lVar12 = ElephantSDK_Params__New_2dd9498(0);
                uVar16 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty_2930544
                                   ();
                if (lVar12 == 0) goto LAB_02a2ff48;
                    /* catch() { ... } // from try @ 02a2fab0 with catch @ 02a2facc */
                    /* catch() { ... } // from try @ 02a2fab4 with catch @ 02a2fad0 */
                ElephantSDK_Params__Set_2dd97e4(lVar12,*(undefined8 *)PTR_DAT_06073d40 /* "level_difficulty" */,uVar16,0);
                uStack_90 = *(undefined8 *)PTR_DAT_06073d20;
                uStack_88 = 0xffffffffffffffff;
                iStack_80 = param_3;
                uVar16 = System_Enum__ToString_4ee9418(&uStack_90,0);
                    /* try { // try from 02a2fb24 to 02b2fb9b has its CatchHandler @ 02a2fb24
                       catch() { ... } // from try @ 02a2fb24 with catch @ 02a2fb24
                       catch() { ... } // from try @ 02a2fba0 with catch @ 02a2fb24 */
                ElephantSDK_Params__Set_2dd97e4(lVar12,*(undefined8 *)PTR_DAT_06073d30 /* "source" */,uVar16,0);
                _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                          (param_2,lVar12);
                if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                ElephantSDK_Elephant__Event_2dd961c
                          (*(undefined8 *)PTR_DAT_06073d48 /* "rw_ad_tapped" */,uVar7,lVar12,uVar11,0);
              }
              plVar14 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,5);
              puVar2 = PTR_DAT_06073c70;
              lVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
              puVar3 = PTR_DAT_06073d50 /* "rewardedAdType" */;
                    /* try { // try from 02a2fb9c to 02b2fb9f has its CatchHandler @ 02a2fc0c */
                    /* try { // try from 02a2fba0 to 02b2fc0f has its CatchHandler @ 02a2fb24 */
              Firebase_Analytics_Parameter___ctor_2ecd94c
                        (lVar12,*(undefined8 *)PTR_DAT_06073d50 /* "rewardedAdType" */,(long)param_3,0);
              if (plVar14 != (long *)0x0) {
                if ((lVar12 != 0) &&
                   (lVar15 = thunk_FUN_0287a254(lVar12,*(undefined8 *)(*plVar14 + 0x40)),
                   lVar15 == 0)) {
LAB_02a2ff4c:
                  uVar11 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                  FUN_028c271c(uVar11,0);
                }
                if ((int)plVar14[3] != 0) {
                  plVar14[4] = lVar12;
                  thunk_FUN_028d9024(plVar14 + 4,lVar12);
                  lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                  puVar5 = PTR_DAT_06073d38 /* "displayedRewardedAdCountAllTime" */;
                  Firebase_Analytics_Parameter___ctor_2ecd94c
                            (lVar12,*(undefined8 *)PTR_DAT_06073d38 /* "displayedRewardedAdCountAllTime" */,(long)iVar8,0);
                    /* catch() { ... } // from try @ 02a2fb9c with catch @ 02a2fc0c */
                  if ((lVar12 != 0) &&
                     (lVar15 = thunk_FUN_0287a254(lVar12,*(undefined8 *)(*plVar14 + 0x40)),
                     lVar15 == 0)) goto LAB_02a2ff4c;
                  if (1 < *(uint *)(plVar14 + 3)) {
                    /* catch() { ... } // from try @ 02a2fc40 with catch @ 02a2fc30 */
                    plVar14[5] = lVar12;
                    /* try { // try from 02a2fc3c to 02b2fc3f has its CatchHandler @ 02a2fca8 */
                    thunk_FUN_028d9024(plVar14 + 5,lVar12);
                    /* try { // try from 02a2fc40 to 02b2fcab has its CatchHandler @ 02a2fc30 */
                    lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    Firebase_Analytics_Parameter___ctor_2ecd94c
                              (lVar12,*(undefined8 *)PTR_DAT_06073d60 /* "displayedRewardedAdCountInDay" */,(long)iVar9,0);
                    if ((lVar12 != 0) &&
                       (lVar15 = thunk_FUN_0287a254(lVar12,*(undefined8 *)(*plVar14 + 0x40)),
                       lVar15 == 0)) goto LAB_02a2ff4c;
                    if (2 < *(uint *)(plVar14 + 3)) {
                      plVar14[6] = lVar12;
                      thunk_FUN_028d9024(plVar14 + 6,lVar12);
                      lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                      puVar4 = PTR_DAT_06073d28 /* "displayedRewardedAdCountInSession" */;
                    /* catch() { ... } // from try @ 02a2fc3c with catch @ 02a2fca8 */
                    /* try { // try from 02a2fcac to 02b2fd5f has its CatchHandler @ 02a2fcac
                       catch() { ... } // from try @ 02a2fcac with catch @ 02a2fcac
                       catch() { ... } // from try @ 02a2fd64 with catch @ 02a2fcac */
                      Firebase_Analytics_Parameter___ctor_2ecd94c
                                (lVar12,*(undefined8 *)PTR_DAT_06073d28 /* "displayedRewardedAdCountInSession" */,(long)iVar10,0);
                      if ((lVar12 != 0) &&
                         (lVar15 = thunk_FUN_0287a254(lVar12,*(undefined8 *)(*plVar14 + 0x40)),
                         lVar15 == 0)) goto LAB_02a2ff4c;
                      if (3 < *(uint *)(plVar14 + 3)) {
                        plVar14[7] = lVar12;
                        thunk_FUN_028d9024(plVar14 + 7,lVar12);
                        lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                        puVar2 = PTR_DAT_06073cc0 /* "ecpm" */;
                        Firebase_Analytics_Parameter___ctor_2ecd9e0
                                  (param_1,lVar12,*(undefined8 *)PTR_DAT_06073cc0 /* "ecpm" */,0);
                        if ((lVar12 != 0) &&
                           (lVar15 = thunk_FUN_0287a254(lVar12,*(undefined8 *)(*plVar14 + 0x40)),
                           lVar15 == 0)) goto LAB_02a2ff4c;
                        if (4 < *(uint *)(plVar14 + 3)) {
                          plVar14[8] = lVar12;
                          uVar11 = thunk_FUN_028d9024(plVar14 + 8,lVar12);
                          puVar6 = PTR_DAT_06073d58 /* "RewardedAdImpression" */;
                    /* try { // try from 02a2fd60 to 02b2fd63 has its CatchHandler @ 02a2fdcc */
                          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                                    (uVar11,*(undefined8 *)PTR_DAT_06073d58 /* "RewardedAdImpression" */,plVar14);
                    /* try { // try from 02a2fd64 to 02b2fdcf has its CatchHandler @ 02a2fcac */
                          lVar12 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,5);
                          puVar1 = PTR_DAT_0606e950;
                          iStack_64 = param_3;
                          uVar11 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_64);
                          uStack_90 = 0;
                          uStack_88 = 0;
                          _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                    (&uStack_90,*(undefined8 *)puVar3,uVar11,0);
                          if (lVar12 == 0) goto LAB_02a2ff48;
                          if (*(int *)(lVar12 + 0x18) != 0) {
                            *(undefined8 *)(lVar12 + 0x28) = uStack_88;
                            *(undefined8 *)(lVar12 + 0x20) = uStack_90;
                    /* catch() { ... } // from try @ 02a2fd60 with catch @ 02a2fdcc */
                            thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x20),0);
                    /* catch() { ... } // from try @ 02a2fe24 with catch @ 02a2fdd0 */
                            iStack_68 = iVar8;
                            uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_68);
                            uStack_a0 = 0;
                            uStack_98 = 0;
                            _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                      (&uStack_a0,*(undefined8 *)puVar5,uVar11,0);
                            if (1 < *(uint *)(lVar12 + 0x18)) {
                              *(undefined8 *)(lVar12 + 0x38) = uStack_98;
                              *(undefined8 *)(lVar12 + 0x30) = uStack_a0;
                    /* try { // try from 02a2fe18 to 02b2fe1b has its CatchHandler @ 02a2fe40 */
                              thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x30),0);
                    /* try { // try from 02a2fe1c to 02b2fe23 has its CatchHandler @ 02a2fe44 */
                              iStack_a4 = iVar9;
                    /* try { // try from 02a2fe24 to 02b2fe47 has its CatchHandler @ 02a2fdd0 */
                              uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_a4);
                    /* catch() { ... } // from try @ 02a2fe18 with catch @ 02a2fe40 */
                    /* catch() { ... } // from try @ 02a2fe1c with catch @ 02a2fe44 */
                              uStack_c0 = 0;
                              uStack_b8 = 0;
                    /* catch() { ... } // from try @ 02a2fe58 with catch @ 02a2fe48 */
                              _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                        (&uStack_c0,*(undefined8 *)PTR_DAT_06073d60 /* "displayedRewardedAdCountInDay" */,uVar11,0);
                    /* try { // try from 02a2fe54 to 02b2fe57 has its CatchHandler @ 02a2fe74 */
                              if (2 < *(uint *)(lVar12 + 0x18)) {
                    /* try { // try from 02a2fe58 to 02b2fe77 has its CatchHandler @ 02a2fe48 */
                                *(undefined8 *)(lVar12 + 0x48) = uStack_b8;
                                *(undefined8 *)(lVar12 + 0x40) = uStack_c0;
                                thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x40),0);
                    /* catch() { ... } // from try @ 02a2fe54 with catch @ 02a2fe74 */
                                iStack_c4 = iVar10;
                    /* catch() { ... } // from try @ 02a2fe88 with catch @ 02a2fe78 */
                                uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_c4);
                    /* try { // try from 02a2fe84 to 02b2fe87 has its CatchHandler @ 02a2fe9c */
                    /* try { // try from 02a2fe88 to 02b2fe9f has its CatchHandler @ 02a2fe78 */
                                uStack_e0 = 0;
                                uStack_d8 = 0;
                                _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                          (&uStack_e0,*(undefined8 *)puVar4,uVar11,0);
                    /* catch() { ... } // from try @ 02a2fe84 with catch @ 02a2fe9c */
                                if (3 < *(uint *)(lVar12 + 0x18)) {
                                  *(undefined8 *)(lVar12 + 0x58) = uStack_d8;
                                  *(undefined8 *)(lVar12 + 0x50) = uStack_e0;
                                  thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x50),0);
                                  uStack_e8 = param_1;
                                  uVar11 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606dbf8,
                                                              &uStack_e8);
                                  uStack_100 = 0;
                                  uStack_f8 = 0;
                    /* try { // try from 02a2fee8 to 02b2ff33 has its CatchHandler @ 02a2fee8
                       catch(type#1 @ 00000000) { ... } // from try @ 02a2fee8 with catch @ 02a2fee8
                       catch(type#1 @ 00000000) { ... } // from try @ 02a2ffb4 with catch @ 02a2fee8
                       catch(type#1 @ 00000000) { ... } // from try @ 02a30020 with catch @ 02a2fee8
                        */
                                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                            (&uStack_100,*(undefined8 *)puVar2,uVar11,0);
                                  if (4 < *(uint *)(lVar12 + 0x18)) {
                                    *(undefined8 *)(lVar12 + 0x68) = uStack_f8;
                                    *(undefined8 *)(lVar12 + 0x60) = uStack_100;
                                    thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x60),0);
                                    _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
                                              (3,*(undefined8 *)puVar6,lVar12,0);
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

