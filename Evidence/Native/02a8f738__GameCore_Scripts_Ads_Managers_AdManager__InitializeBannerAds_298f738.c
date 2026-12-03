/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$InitializeBannerAds
void _GameCore_Scripts_Ads_Managers_AdManager__InitializeBannerAds (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$InitializeBannerAds
   void _GameCore_Scripts_Ads_Managers_AdManager__InitializeBannerAds
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Ads_Managers_AdManager__InitializeBannerAds_298f738(undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  
  puVar11 = PTR_DAT_06076730;
  puVar10 = PTR_DAT_06076728;
  puVar9 = PTR_DAT_06076720;
  puVar8 = PTR_DAT_06076718;
  puVar7 = PTR_DAT_06076710;
  puVar6 = PTR_DAT_06076708;
  puVar5 = PTR_DAT_06076700;
  puVar4 = PTR_DAT_060766f8;
  if ((bRam000000000646dd02 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060766f8);
    FUN_028c25b8(PTR_DAT_06076708);
    FUN_028c25b8(PTR_DAT_06076718);
    FUN_028c25b8(PTR_DAT_06076730);
    FUN_028c25b8(PTR_DAT_06076728);
    FUN_028c25b8(PTR_DAT_06076710);
    FUN_028c25b8(PTR_DAT_06076700);
    FUN_028c25b8(PTR_DAT_06076720);
    bRam000000000646dd02 = 1;
  }
  uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_object__object____ctor_37a3244(uVar12,param_1,*(undefined8 *)puVar5,0);
  MaxSdkCallbacks_Banner__add_OnAdLoadedEvent_4bc3688(uVar12,0);
  uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
  System_Action_object__object____ctor_37a3244(uVar12,param_1,*(undefined8 *)puVar7,0);
  MaxSdkCallbacks_Banner__add_OnAdLoadFailedEvent_4bc3880(uVar12,0);
  uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_object__object____ctor_37a3244(uVar12,param_1,*(undefined8 *)puVar8,0);
  MaxSdkCallbacks_Banner__add_OnAdClickedEvent_4bc3a78(uVar12,0);
  uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_object__object____ctor_37a3244(uVar12,param_1,*(undefined8 *)puVar9,0);
  MaxSdkCallbacks_Banner__add_OnAdRevenuePaidEvent_4bc3c70(uVar12,0);
  uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_object__object____ctor_37a3244(uVar12,param_1,*(undefined8 *)puVar10,0);
  MaxSdkCallbacks_Banner__add_OnAdExpandedEvent_4bc4060(uVar12,0);
  uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_object__object____ctor_37a3244(uVar12,param_1,*(undefined8 *)puVar11,0);
  puVar5 = PTR_DAT_0609b688;
  puVar4 = PTR_DAT_0609b558;
  if ((bRam0000000006477515 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060766f8,0);
    FUN_028c25b8(PTR_DAT_0609b558);
    FUN_028c25b8(PTR_DAT_0609b688);
    bRam0000000006477515 = 1;
  }
  MaxSdkCallbacks__LogSubscribedToEvent_4bbf634(*(undefined8 *)puVar5);
  lVar13 = System_Delegate__Combine_4ef94a4
                     (*(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x30),uVar12,0);
  puVar5 = PTR_DAT_060766f8;
  if (lVar13 == 0) {
    plVar15 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x30);
    *plVar15 = 0;
  }
  else {
    uVar12 = *(undefined8 *)PTR_DAT_060766f8;
    lVar14 = thunk_FUN_0287a254(lVar13,uVar12);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar13,uVar12);
    }
    plVar15 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x30);
    *plVar15 = lVar14;
    uVar12 = *(undefined8 *)puVar5;
    lVar14 = thunk_FUN_0287a254(lVar13,uVar12);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar13,uVar12);
    }
  }
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar15 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar15 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

