/* IL2CPP: _GameCore.Scripts.Ads.History.BannerAdsHistory$$<AddBannerAdRecord>g__IncreaseCount|7_0
void _GameCore_Scripts_Ads_History_BannerAdsHistory___AddBannerAdRecord_g__IncreaseCount_7_0 (_GameCore_Scripts_Ads_History_BannerAdsHistory_o* __this, _GameCore_Scripts_Ads_History_BannerAdsHistory___c__DisplayClass7_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.History.BannerAdsHistory$$<AddBannerAdRecord>g__IncreaseCount|7_0
   void _GameCore_Scripts_Ads_History_BannerAdsHistory___AddBannerAdRecord_g__IncreaseCount_7_0
   (_GameCore_Scripts_Ads_History_BannerAdsHistory_o* __this,
   _GameCore_Scripts_Ads_History_BannerAdsHistory___c__DisplayClass7_0_o* , const MethodInfo*
   method); */

void _GameCore_Scripts_Ads_History_BannerAdsHistory___AddBannerAdRecord_g__IncreaseCount_7_0_2993844
               (long param_1,long param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  int iStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  int iStack_58;
  undefined4 uStack_54;
  
  if ((bRam000000000646dd28 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646dd28 = 1;
  }
  *(ulong *)(param_1 + 0x20) =
       CONCAT44((int)((ulong)*(undefined8 *)(param_1 + 0x20) >> 0x20) + 1,
                (int)*(undefined8 *)(param_1 + 0x20) + 1);
  puVar4 = PTR_DAT_06073c58;
  if (*(char *)(param_2 + 8) == '\0') {
    return;
  }
  if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646d98d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c60,0);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_06073c78);
    FUN_028c25b8(PTR_DAT_06073c80);
    FUN_028c25b8(PTR_DAT_06073c88);
    FUN_028c25b8(PTR_DAT_06073c90);
    FUN_028c25b8(PTR_DAT_06073c98);
    bRam000000000646d98d = 1;
  }
  puVar5 = PTR_DAT_06073c78;
  if (**(char **)(*(long *)puVar4 + 0xb8) != '\0') {
    return;
  }
  if (((**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8) != 0) &&
      (lVar9 = _GameCore_Scripts_Ads_Managers_AdManager__get_BannerAdsHistory_298e09c
                         (**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8),0), lVar9 != 0)) &&
     (lVar12 = **(long **)(*(long *)puVar5 + 0xb8), lVar12 != 0)) {
    uVar1 = *(undefined4 *)(lVar9 + 0x28);
    lVar9 = _GameCore_Scripts_Ads_Managers_AdManager__get_BannerAdsHistory_298e09c(lVar12,0);
    if ((lVar9 != 0) && (lVar12 = **(long **)(*(long *)puVar5 + 0xb8), lVar12 != 0)) {
      iVar2 = *(int *)(lVar9 + 0x20);
      lVar9 = _GameCore_Scripts_Ads_Managers_AdManager__get_BannerAdsHistory_298e09c(lVar12,0);
      if (lVar9 != 0) {
        iVar3 = *(int *)(lVar9 + 0x24);
        plVar10 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,3);
        puVar4 = PTR_DAT_06073c60;
        uStack_78 = *(undefined8 *)PTR_DAT_06073c60;
        uStack_70 = 0xffffffffffffffff;
        uStack_68 = uVar1;
        uVar11 = System_Enum__ToString_4ee9418(&uStack_78,0);
        puVar5 = PTR_DAT_06073c70;
        lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
        puVar6 = PTR_DAT_06073c80;
        Firebase_Analytics_Parameter___ctor_2ecd908(lVar9,*(undefined8 *)PTR_DAT_06073c80,uVar11,0);
        if (plVar10 != (long *)0x0) {
          if ((lVar9 != 0) &&
             (lVar12 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar10 + 0x40)), lVar12 == 0)) {
LAB_02a2e6e4:
            uVar11 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
            FUN_028c271c(uVar11,0);
          }
          if ((int)plVar10[3] != 0) {
            plVar10[4] = lVar9;
            thunk_FUN_028d9024(plVar10 + 4,lVar9);
            lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
            puVar7 = PTR_DAT_06073c90;
            Firebase_Analytics_Parameter___ctor_2ecd94c
                      (lVar9,*(undefined8 *)PTR_DAT_06073c90,(long)iVar2,0);
            if ((lVar9 != 0) &&
               (lVar12 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar10 + 0x40)), lVar12 == 0))
            goto LAB_02a2e6e4;
            if (1 < *(uint *)(plVar10 + 3)) {
              plVar10[5] = lVar9;
              thunk_FUN_028d9024(plVar10 + 5,lVar9);
              lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
              puVar5 = PTR_DAT_06073c88;
              Firebase_Analytics_Parameter___ctor_2ecd94c
                        (lVar9,*(undefined8 *)PTR_DAT_06073c88,(long)iVar3,0);
              if ((lVar9 != 0) &&
                 (lVar12 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar10 + 0x40)), lVar12 == 0))
              goto LAB_02a2e6e4;
              if (2 < *(uint *)(plVar10 + 3)) {
                plVar10[6] = lVar9;
                uVar11 = thunk_FUN_028d9024(plVar10 + 6,lVar9);
                puVar8 = PTR_DAT_06073c98;
                _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                          (uVar11,*(undefined8 *)PTR_DAT_06073c98,plVar10);
                lVar9 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,3);
                uStack_54 = uVar1;
                uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&uStack_54);
                uStack_90 = 0;
                uStack_88 = 0;
                _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                          (&uStack_90,*(undefined8 *)puVar6,uVar11,0);
                if (lVar9 == 0) goto LAB_02a2e6dc;
                if (*(int *)(lVar9 + 0x18) != 0) {
                  *(undefined8 *)(lVar9 + 0x28) = uStack_88;
                  *(undefined8 *)(lVar9 + 0x20) = uStack_90;
                  thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x20),0);
                  puVar4 = PTR_DAT_0606e950;
                  iStack_58 = iVar2;
                  uVar11 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_58);
                  uStack_a0 = 0;
                  uStack_98 = 0;
                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                            (&uStack_a0,*(undefined8 *)puVar7,uVar11,0);
                  if (1 < *(uint *)(lVar9 + 0x18)) {
                    *(undefined8 *)(lVar9 + 0x38) = uStack_98;
                    *(undefined8 *)(lVar9 + 0x30) = uStack_a0;
                    thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x30),0);
                    iStack_a4 = iVar3;
                    uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&iStack_a4);
                    uStack_c0 = 0;
                    uStack_b8 = 0;
                    _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                              (&uStack_c0,*(undefined8 *)puVar5,uVar11,0);
                    if (2 < *(uint *)(lVar9 + 0x18)) {
                      *(undefined8 *)(lVar9 + 0x48) = uStack_b8;
                      *(undefined8 *)(lVar9 + 0x40) = uStack_c0;
                      thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x40),0);
                      _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
                                (3,*(undefined8 *)puVar8,lVar9,0);
                      return;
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
LAB_02a2e6dc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

