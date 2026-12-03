/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogRewardedAdNotFound
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRewardedAdNotFound (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogRewardedAdNotFound
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRewardedAdNotFound
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t type, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogRewardedAdNotFound_2931e24
               (undefined8 param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  int iStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  int iStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_64;
  
  puVar2 = PTR_DAT_06073c58;
  if ((bRam000000000646d997 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_06073c78);
    FUN_028c25b8(PTR_DAT_06073d28 /* "displayedRewardedAdCountInSession" */);
    FUN_028c25b8(PTR_DAT_06073d38 /* "displayedRewardedAdCountAllTime" */);
    FUN_028c25b8(PTR_DAT_06073e50 /* "RewardedAdNotFound" */);
    FUN_028c25b8(PTR_DAT_06073d50 /* "rewardedAdType" */);
    FUN_028c25b8(PTR_DAT_06073d60 /* "displayedRewardedAdCountInDay" */);
    bRam000000000646d997 = 1;
  }
  puVar3 = PTR_DAT_06073c78;
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
    return;
  }
  if ((**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8) != 0) &&
     (lVar10 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsHistory_2990b70
                         (**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8),0), lVar10 != 0)) {
    iVar7 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountAllTime_2994170
                      (lVar10,0,1,0);
    lVar10 = **(long **)(*(long *)puVar3 + 0xb8);
    if ((lVar10 != 0) &&
       (lVar10 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsHistory_2990b70(lVar10,0),
       lVar10 != 0)) {
      iVar8 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountInDay_299438c
                        (lVar10,0,1,0);
      lVar10 = **(long **)(*(long *)puVar3 + 0xb8);
      if ((lVar10 != 0) &&
         (lVar10 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdsHistory_2990b70
                             (lVar10,0), lVar10 != 0)) {
        iVar9 = _GameCore_Scripts_Ads_History_RewardedAdsHistory__GetRewardedAdCountInSession_299478c
                          (lVar10,0,1,0);
        plVar11 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,4);
        puVar2 = PTR_DAT_06073c70;
        lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
        puVar3 = PTR_DAT_06073d50 /* "rewardedAdType" */;
        Firebase_Analytics_Parameter___ctor_2ecd94c
                  (lVar10,*(undefined8 *)PTR_DAT_06073d50 /* "rewardedAdType" */,(long)param_2,0);
        if (plVar11 != (long *)0x0) {
          if ((lVar10 != 0) &&
             (lVar12 = thunk_FUN_0287a254(lVar10,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)) {
LAB_02a322b8:
            uVar13 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
            FUN_028c271c(uVar13,0);
          }
          if ((int)plVar11[3] != 0) {
            plVar11[4] = lVar10;
            thunk_FUN_028d9024(plVar11 + 4,lVar10);
            lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
            puVar4 = PTR_DAT_06073d38 /* "displayedRewardedAdCountAllTime" */;
            Firebase_Analytics_Parameter___ctor_2ecd94c
                      (lVar10,*(undefined8 *)PTR_DAT_06073d38 /* "displayedRewardedAdCountAllTime" */,(long)iVar7,0);
            if ((lVar10 != 0) &&
               (lVar12 = thunk_FUN_0287a254(lVar10,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0))
            goto LAB_02a322b8;
            if (1 < *(uint *)(plVar11 + 3)) {
              plVar11[5] = lVar10;
              thunk_FUN_028d9024(plVar11 + 5,lVar10);
              lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
              puVar5 = PTR_DAT_06073d60 /* "displayedRewardedAdCountInDay" */;
              Firebase_Analytics_Parameter___ctor_2ecd94c
                        (lVar10,*(undefined8 *)PTR_DAT_06073d60 /* "displayedRewardedAdCountInDay" */,(long)iVar8,0);
              if ((lVar10 != 0) &&
                 (lVar12 = thunk_FUN_0287a254(lVar10,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)
                 ) goto LAB_02a322b8;
              if (2 < *(uint *)(plVar11 + 3)) {
                plVar11[6] = lVar10;
                thunk_FUN_028d9024(plVar11 + 6,lVar10);
                lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                puVar2 = PTR_DAT_06073d28 /* "displayedRewardedAdCountInSession" */;
                Firebase_Analytics_Parameter___ctor_2ecd94c
                          (lVar10,*(undefined8 *)PTR_DAT_06073d28 /* "displayedRewardedAdCountInSession" */,(long)iVar9,0);
                if ((lVar10 != 0) &&
                   (lVar12 = thunk_FUN_0287a254(lVar10,*(undefined8 *)(*plVar11 + 0x40)),
                   lVar12 == 0)) goto LAB_02a322b8;
                if (3 < *(uint *)(plVar11 + 3)) {
                  plVar11[7] = lVar10;
                  uVar13 = thunk_FUN_028d9024(plVar11 + 7,lVar10);
                  puVar6 = PTR_DAT_06073e50 /* "RewardedAdNotFound" */;
                  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                            (uVar13,*(undefined8 *)PTR_DAT_06073e50 /* "RewardedAdNotFound" */,plVar11);
                  lVar10 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,4);
                  puVar1 = PTR_DAT_0606e950;
                  iStack_64 = param_2;
                  uVar13 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_64);
                  uStack_80 = 0;
                  uStack_78 = 0;
                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                            (&uStack_80,*(undefined8 *)puVar3,uVar13,0);
                  if (lVar10 == 0) goto LAB_02a322b0;
                  if (*(int *)(lVar10 + 0x18) != 0) {
                    *(undefined8 *)(lVar10 + 0x28) = uStack_78;
                    *(undefined8 *)(lVar10 + 0x20) = uStack_80;
                    thunk_FUN_028d9024((undefined8 *)(lVar10 + 0x20),0);
                    iStack_84 = iVar7;
                    uVar13 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_84);
                    uStack_a0 = 0;
                    uStack_98 = 0;
                    _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                              (&uStack_a0,*(undefined8 *)puVar4,uVar13,0);
                    if (1 < *(uint *)(lVar10 + 0x18)) {
                      *(undefined8 *)(lVar10 + 0x38) = uStack_98;
                      *(undefined8 *)(lVar10 + 0x30) = uStack_a0;
                      thunk_FUN_028d9024((undefined8 *)(lVar10 + 0x30),0);
                      iStack_a4 = iVar8;
                      uVar13 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_a4);
                      uStack_c0 = 0;
                      uStack_b8 = 0;
                      _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                (&uStack_c0,*(undefined8 *)puVar5,uVar13,0);
                      if (2 < *(uint *)(lVar10 + 0x18)) {
                        *(undefined8 *)(lVar10 + 0x48) = uStack_b8;
                        *(undefined8 *)(lVar10 + 0x40) = uStack_c0;
                        thunk_FUN_028d9024((undefined8 *)(lVar10 + 0x40),0);
                        iStack_c4 = iVar9;
                        uVar13 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_c4);
                        uStack_e0 = 0;
                        uStack_d8 = 0;
                        _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                  (&uStack_e0,*(undefined8 *)puVar2,uVar13,0);
                        if (3 < *(uint *)(lVar10 + 0x18)) {
                          *(undefined8 *)(lVar10 + 0x58) = uStack_d8;
                          *(undefined8 *)(lVar10 + 0x50) = uStack_e0;
                          thunk_FUN_028d9024((undefined8 *)(lVar10 + 0x50),0);
                          _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
                                    (3,*(undefined8 *)puVar6,lVar10,0);
                          return;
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
LAB_02a322b0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

