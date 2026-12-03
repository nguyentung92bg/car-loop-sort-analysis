/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$InitializeRewardedAds
void _GameCore_Scripts_Ads_Managers_AdManager__InitializeRewardedAds (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$InitializeRewardedAds
   void _GameCore_Scripts_Ads_Managers_AdManager__InitializeRewardedAds
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Ads_Managers_AdManager__InitializeRewardedAds_298fb68(undefined8 param_1)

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
  undefined *puVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  
  puVar12 = PTR_DAT_06076798;
  puVar11 = PTR_DAT_06076790;
  puVar10 = PTR_DAT_06076788;
  puVar9 = PTR_DAT_06076780;
  puVar8 = PTR_DAT_06076778;
  puVar7 = PTR_DAT_06076770;
  puVar6 = PTR_DAT_06076748;
  puVar5 = PTR_DAT_06076708;
  puVar4 = PTR_DAT_060766f8;
  if ((bRam000000000646dd08 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060766f8);
    FUN_028c25b8(PTR_DAT_06076708);
    FUN_028c25b8(PTR_DAT_06076748);
    FUN_028c25b8(PTR_DAT_06076798);
    FUN_028c25b8(PTR_DAT_06076790);
    FUN_028c25b8(PTR_DAT_06076788);
    FUN_028c25b8(PTR_DAT_06076780);
    FUN_028c25b8(PTR_DAT_06076778);
    FUN_028c25b8(PTR_DAT_06076770);
    FUN_028c25b8(PTR_DAT_060767a0);
    FUN_028c25b8(PTR_DAT_060767a8);
    bRam000000000646dd08 = 1;
  }
  uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_object__object____ctor_37a3244(uVar13,param_1,*(undefined8 *)puVar7,0);
  MaxSdkCallbacks_Rewarded__add_OnAdLoadedEvent_4bc22d8(uVar13,0);
  uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_object__object____ctor_37a3244(uVar13,param_1,*(undefined8 *)puVar8,0);
  MaxSdkCallbacks_Rewarded__add_OnAdLoadFailedEvent_4bc24d0(uVar13,0);
  uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
  System_Action_object__object__object____ctor_37a54d0(uVar13,param_1,*(undefined8 *)puVar9,0);
  MaxSdkCallbacks_Rewarded__add_OnAdDisplayFailedEvent_4bc28c0(uVar13,0);
  uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_object__object____ctor_37a3244(uVar13,param_1,*(undefined8 *)puVar10,0);
  MaxSdkCallbacks_Rewarded__add_OnAdDisplayedEvent_4bc26c8(uVar13,0);
  uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_object__object____ctor_37a3244(uVar13,param_1,*(undefined8 *)puVar11,0);
  MaxSdkCallbacks_Rewarded__add_OnAdHiddenEvent_4bc3490(uVar13,0);
  uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar12);
  System_Action_object__MaxSdkBase_Reward__object____ctor_37a5710
            (uVar13,param_1,*(undefined8 *)PTR_DAT_060767a0,0);
  MaxSdkCallbacks_Rewarded__add_OnAdReceivedRewardEvent_4bc3298(uVar13,0);
  uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_object__object____ctor_37a3244(uVar13,param_1,*(undefined8 *)PTR_DAT_060767a8,0);
  puVar5 = PTR_DAT_0609b618;
  puVar4 = PTR_DAT_0609b5c0;
                    /* try { // try from 02a8fd90 to 02b8fecb has its CatchHandler @ 02a8fd90
                       catch() { ... } // from try @ 02a8fd90 with catch @ 02a8fd90
                       catch() { ... } // from try @ 02a8ffa8 with catch @ 02a8fd90
                       catch() { ... } // from try @ 02a90058 with catch @ 02a8fd90
                       catch() { ... } // from try @ 02a9012c with catch @ 02a8fd90
                       catch() { ... } // from try @ 02a901d4 with catch @ 02a8fd90
                       catch() { ... } // from try @ 02a90228 with catch @ 02a8fd90
                       catch() { ... } // from try @ 02a90270 with catch @ 02a8fd90
                       catch() { ... } // from try @ 02a902ac with catch @ 02a8fd90
                       catch() { ... } // from try @ 02a902c8 with catch @ 02a8fd90
                       catch() { ... } // from try @ 02a90300 with catch @ 02a8fd90
                       catch() { ... } // from try @ 02a90334 with catch @ 02a8fd90
                       catch() { ... } // from try @ 02a9036c with catch @ 02a8fd90
                       catch() { ... } // from try @ 02a90398 with catch @ 02a8fd90
                       catch() { ... } // from try @ 02a903c8 with catch @ 02a8fd90 */
  if ((bRam00000000064774ff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060766f8,0);
    FUN_028c25b8(PTR_DAT_0609b5c0);
    FUN_028c25b8(PTR_DAT_0609b618);
    bRam00000000064774ff = 1;
  }
  MaxSdkCallbacks__LogSubscribedToEvent_4bbf634(*(undefined8 *)puVar5);
  lVar14 = System_Delegate__Combine_4ef94a4
                     (*(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x28),uVar13,0);
  puVar5 = PTR_DAT_060766f8;
  if (lVar14 == 0) {
    plVar16 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x28);
    *plVar16 = 0;
  }
  else {
    uVar13 = *(undefined8 *)PTR_DAT_060766f8;
    lVar15 = thunk_FUN_0287a254(lVar14,uVar13);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar14,uVar13);
    }
    plVar16 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x28);
    *plVar16 = lVar15;
    uVar13 = *(undefined8 *)puVar5;
    lVar15 = thunk_FUN_0287a254(lVar14,uVar13);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar14,uVar13);
    }
  }
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar16 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar16 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

