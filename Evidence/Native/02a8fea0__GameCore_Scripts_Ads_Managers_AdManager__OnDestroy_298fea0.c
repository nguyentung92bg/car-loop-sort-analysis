/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$OnDestroy
void _GameCore_Scripts_Ads_Managers_AdManager__OnDestroy (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$OnDestroy
   void _GameCore_Scripts_Ads_Managers_AdManager__OnDestroy
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Ads_Managers_AdManager__OnDestroy_298fea0(undefined8 param_1)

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
  undefined *puVar13;
  undefined *puVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  
  puVar5 = PTR_DAT_06076680;
  puVar4 = PTR_DAT_0606e0d8;
                    /* try { // try from 02a8fecc to 02b8fed3 has its CatchHandler @ 02a9024c */
  if ((bRam000000000646dd0b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060766f8);
    FUN_028c25b8(PTR_DAT_06076708);
    FUN_028c25b8(PTR_DAT_06076748);
                    /* try { // try from 02a8ff00 to 02b8ff0b has its CatchHandler @ 02a90308 */
    FUN_028c25b8(PTR_DAT_06076798);
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06076680);
                    /* try { // try from 02a8ff28 to 02b8ff2f has its CatchHandler @ 02a90304 */
    FUN_028c25b8(PTR_DAT_06076718);
    FUN_028c25b8(PTR_DAT_06076730);
                    /* try { // try from 02a8ff3c to 02b8ff4b has its CatchHandler @ 02a90318 */
    FUN_028c25b8(PTR_DAT_06076728);
                    /* try { // try from 02a8ff4c to 02b8ff5b has its CatchHandler @ 02a90314 */
    FUN_028c25b8(PTR_DAT_06076710);
    FUN_028c25b8(PTR_DAT_06076700);
    FUN_028c25b8(PTR_DAT_06076720);
    FUN_028c25b8(PTR_DAT_06076768);
    FUN_028c25b8(PTR_DAT_06076750);
                    /* try { // try from 02a8ff84 to 02b8ff97 has its CatchHandler @ 02a90310 */
    FUN_028c25b8(PTR_DAT_06076758);
    FUN_028c25b8(PTR_DAT_06076740);
    FUN_028c25b8(PTR_DAT_06076738);
                    /* try { // try from 02a8ffa4 to 02b8ffa7 has its CatchHandler @ 02a9030c */
                    /* try { // try from 02a8ffa8 to 02b8fff3 has its CatchHandler @ 02a8fd90 */
    FUN_028c25b8(PTR_DAT_06076760);
    FUN_028c25b8(PTR_DAT_06076790);
    FUN_028c25b8(PTR_DAT_06076788);
    FUN_028c25b8(PTR_DAT_06076780);
    FUN_028c25b8(PTR_DAT_06076778);
    FUN_028c25b8(PTR_DAT_06076770);
                    /* try { // try from 02a8fff4 to 02b8fffb has its CatchHandler @ 02a902ac */
    FUN_028c25b8(PTR_DAT_060767a0);
    FUN_028c25b8(PTR_DAT_060767a8);
    FUN_028c25b8(PTR_DAT_06075888);
    bRam000000000646dd0b = 1;
  }
  puVar14 = PTR_DAT_06076798;
  puVar13 = PTR_DAT_06076730;
  puVar12 = PTR_DAT_06076728;
  puVar11 = PTR_DAT_06076720;
  puVar10 = PTR_DAT_06076718;
  puVar9 = PTR_DAT_06076710;
  puVar8 = PTR_DAT_06076708;
  puVar7 = PTR_DAT_06076700;
  puVar6 = PTR_DAT_060766f8;
                    /* try { // try from 02a9003c to 02b9003f has its CatchHandler @ 02a90238 */
                    /* try { // try from 02a90054 to 02b90057 has its CatchHandler @ 02a90234 */
                    /* try { // try from 02a90058 to 02b90093 has its CatchHandler @ 02a8fd90 */
  uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action___ctor_4e298ac(uVar15,param_1,*(undefined8 *)puVar5,0);
  if (*(int *)(*(long *)PTR_DAT_06075888 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02a90094 to 02b9009b has its CatchHandler @ 02a90250 */
  RollicGames_Advertisements_RLAdvertisementManager__remove_OnRollicAdsSdkInitializedEvent_4fe6624
            (uVar15,0);
  uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
  System_Action_object__object____ctor_37a3244(uVar15,param_1,*(undefined8 *)puVar7,0);
  MaxSdkCallbacks_Banner__remove_OnAdLoadedEvent_4bc3784(uVar15,0);
                    /* try { // try from 02a900c8 to 02b900d3 has its CatchHandler @ 02a90378 */
  uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar8);
  System_Action_object__object____ctor_37a3244(uVar15,param_1,*(undefined8 *)puVar9,0);
  MaxSdkCallbacks_Banner__remove_OnAdLoadFailedEvent_4bc397c(uVar15,0);
                    /* try { // try from 02a900f0 to 02b900f7 has its CatchHandler @ 02a90374 */
  uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
                    /* try { // try from 02a90104 to 02b9011b has its CatchHandler @ 02a9037c */
  System_Action_object__object____ctor_37a3244(uVar15,param_1,*(undefined8 *)puVar10,0);
  MaxSdkCallbacks_Banner__remove_OnAdClickedEvent_4bc3b74(uVar15,0);
  uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
                    /* try { // try from 02a90128 to 02b9012b has its CatchHandler @ 02a90370 */
                    /* try { // try from 02a9012c to 02b90177 has its CatchHandler @ 02a8fd90 */
  System_Action_object__object____ctor_37a3244(uVar15,param_1,*(undefined8 *)puVar11,0);
  MaxSdkCallbacks_Banner__remove_OnAdRevenuePaidEvent_4bc3d6c(uVar15,0);
  uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
  System_Action_object__object____ctor_37a3244(uVar15,param_1,*(undefined8 *)puVar12,0);
  MaxSdkCallbacks_Banner__remove_OnAdExpandedEvent_4bc415c(uVar15,0);
  uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
                    /* try { // try from 02a90178 to 02b9017f has its CatchHandler @ 02a90254 */
  System_Action_object__object____ctor_37a3244(uVar15,param_1,*(undefined8 *)puVar13,0);
  MaxSdkCallbacks_Banner__remove_OnAdCollapsedEvent_4bc4354(uVar15,0);
  uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
                    /* try { // try from 02a901a4 to 02b901b7 has its CatchHandler @ 02a90230 */
  System_Action_object__object____ctor_37a3244(uVar15,param_1,*(undefined8 *)PTR_DAT_06076738,0);
  MaxSdkCallbacks_Interstitial__remove_OnAdLoadedEvent_4bc025c(uVar15,0);
                    /* try { // try from 02a901c0 to 02b901d3 has its CatchHandler @ 02a9022c */
  uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar8);
                    /* try { // try from 02a901d4 to 02b9020f has its CatchHandler @ 02a8fd90 */
  System_Action_object__object____ctor_37a3244(uVar15,param_1,*(undefined8 *)PTR_DAT_06076740,0);
  MaxSdkCallbacks_Interstitial__remove_OnAdLoadFailedEvent_4bc0454(uVar15,0);
  puVar4 = PTR_DAT_06076748;
  uVar15 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076748);
                    /* try { // try from 02a90210 to 02b90213 has its CatchHandler @ 02a9036c */
                    /* try { // try from 02a90214 to 02b90217 has its CatchHandler @ 02a90300 */
                    /* try { // try from 02a90218 to 02b9021b has its CatchHandler @ 02a90248 */
  System_Action_object__object__object____ctor_37a54d0
            (uVar15,param_1,*(undefined8 *)PTR_DAT_06076750,0);
                    /* try { // try from 02a9021c to 02b9021f has its CatchHandler @ 02a90244 */
                    /* try { // try from 02a90220 to 02b90223 has its CatchHandler @ 02a90240 */
                    /* try { // try from 02a90224 to 02b90227 has its CatchHandler @ 02a9023c */
  MaxSdkCallbacks_Interstitial__remove_OnAdDisplayFailedEvent_4bc0844(uVar15,0);
                    /* try { // try from 02a90228 to 02b9026b has its CatchHandler @ 02a8fd90 */
                    /* catch() { ... } // from try @ 02a901c0 with catch @ 02a9022c */
  uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
                    /* catch() { ... } // from try @ 02a901a4 with catch @ 02a90230 */
                    /* catch() { ... } // from try @ 02a90054 with catch @ 02a90234 */
                    /* catch() { ... } // from try @ 02a9003c with catch @ 02a90238 */
                    /* catch() { ... } // from try @ 02a90224 with catch @ 02a9023c */
                    /* catch() { ... } // from try @ 02a90220 with catch @ 02a90240 */
                    /* catch() { ... } // from try @ 02a9021c with catch @ 02a90244 */
                    /* catch() { ... } // from try @ 02a90218 with catch @ 02a90248 */
  System_Action_object__object____ctor_37a3244(uVar15,param_1,*(undefined8 *)PTR_DAT_06076758,0);
                    /* catch() { ... } // from try @ 02a8fecc with catch @ 02a9024c */
                    /* catch() { ... } // from try @ 02a90094 with catch @ 02a90250 */
                    /* catch() { ... } // from try @ 02a90178 with catch @ 02a90254 */
  MaxSdkCallbacks_Interstitial__remove_OnAdHiddenEvent_4bc121c(uVar15,0);
  uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
                    /* try { // try from 02a9026c to 02b9026f has its CatchHandler @ 02a90290 */
                    /* try { // try from 02a90270 to 02b90297 has its CatchHandler @ 02a8fd90 */
  System_Action_object__object____ctor_37a3244(uVar15,param_1,*(undefined8 *)PTR_DAT_06076760,0);
  MaxSdkCallbacks_Interstitial__remove_OnAdRevenuePaidEvent_4bc0c34(uVar15,0);
  uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
                    /* catch() { ... } // from try @ 02a9026c with catch @ 02a90290 */
                    /* try { // try from 02a90298 to 02b902ab has its CatchHandler @ 02a903dc */
  System_Action_object__object____ctor_37a3244(uVar15,param_1,*(undefined8 *)PTR_DAT_06076768,0);
                    /* catch() { ... } // from try @ 02a8fff4 with catch @ 02a902ac
                       try { // try from 02a902ac to 02b902c3 has its CatchHandler @ 02a8fd90 */
  MaxSdkCallbacks_Interstitial__remove_OnAdDisplayedEvent_4bc064c(uVar15,0);
  uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
                    /* try { // try from 02a902c4 to 02b902c7 has its CatchHandler @ 02a902e4 */
                    /* try { // try from 02a902c8 to 02b902eb has its CatchHandler @ 02a8fd90 */
  System_Action_object__object____ctor_37a3244(uVar15,param_1,*(undefined8 *)PTR_DAT_06076770,0);
                    /* catch() { ... } // from try @ 02a902c4 with catch @ 02a902e4 */
  MaxSdkCallbacks_Rewarded__remove_OnAdLoadedEvent_4bc23d4(uVar15,0);
                    /* try { // try from 02a902ec to 02b902ff has its CatchHandler @ 02a903dc */
  uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar8);
                    /* catch() { ... } // from try @ 02a90214 with catch @ 02a90300
                       try { // try from 02a90300 to 02b9032f has its CatchHandler @ 02a8fd90 */
                    /* catch() { ... } // from try @ 02a8ff28 with catch @ 02a90304 */
                    /* catch() { ... } // from try @ 02a8ff00 with catch @ 02a90308 */
  System_Action_object__object____ctor_37a3244(uVar15,param_1,*(undefined8 *)PTR_DAT_06076778,0);
                    /* catch() { ... } // from try @ 02a8ffa4 with catch @ 02a9030c */
                    /* catch() { ... } // from try @ 02a8ff84 with catch @ 02a90310 */
                    /* catch() { ... } // from try @ 02a8ff4c with catch @ 02a90314 */
  MaxSdkCallbacks_Rewarded__remove_OnAdLoadFailedEvent_4bc25cc(uVar15,0);
                    /* catch() { ... } // from try @ 02a8ff3c with catch @ 02a90318 */
  uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* try { // try from 02a90330 to 02b90333 has its CatchHandler @ 02a90350 */
                    /* try { // try from 02a90334 to 02b90357 has its CatchHandler @ 02a8fd90 */
  System_Action_object__object__object____ctor_37a54d0
            (uVar15,param_1,*(undefined8 *)PTR_DAT_06076780,0);
  MaxSdkCallbacks_Rewarded__remove_OnAdDisplayFailedEvent_4bc29bc(uVar15,0);
  uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
                    /* catch() { ... } // from try @ 02a90330 with catch @ 02a90350 */
                    /* try { // try from 02a90358 to 02b9036b has its CatchHandler @ 02a903dc */
  System_Action_object__object____ctor_37a3244(uVar15,param_1,*(undefined8 *)PTR_DAT_06076788,0);
                    /* catch() { ... } // from try @ 02a90210 with catch @ 02a9036c
                       try { // try from 02a9036c to 02b90393 has its CatchHandler @ 02a8fd90 */
                    /* catch() { ... } // from try @ 02a90128 with catch @ 02a90370 */
                    /* catch() { ... } // from try @ 02a900f0 with catch @ 02a90374 */
  MaxSdkCallbacks_Rewarded__remove_OnAdDisplayedEvent_4bc27c4(uVar15,0);
                    /* catch() { ... } // from try @ 02a900c8 with catch @ 02a90378 */
                    /* catch() { ... } // from try @ 02a90104 with catch @ 02a9037c */
  uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
                    /* try { // try from 02a90394 to 02b90397 has its CatchHandler @ 02a903b8 */
                    /* try { // try from 02a90398 to 02b903bf has its CatchHandler @ 02a8fd90 */
  System_Action_object__object____ctor_37a3244(uVar15,param_1,*(undefined8 *)PTR_DAT_06076790,0);
  MaxSdkCallbacks_Rewarded__remove_OnAdHiddenEvent_4bc358c(uVar15,0);
  uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar14);
                    /* catch() { ... } // from try @ 02a90394 with catch @ 02a903b8 */
                    /* try { // try from 02a903c0 to 02b903c7 has its CatchHandler @ 02a903dc */
                    /* try { // try from 02a903c8 to 02b903d3 has its CatchHandler @ 02a8fd90 */
  System_Action_object__MaxSdkBase_Reward__object____ctor_37a5710
            (uVar15,param_1,*(undefined8 *)PTR_DAT_060767a0,0);
                    /* try { // try from 02a903d4 to 02b903db has its CatchHandler @ 02a903dc */
  MaxSdkCallbacks_Rewarded__remove_OnAdReceivedRewardEvent_4bc3394(uVar15,0);
                    /* catch() { ... } // from try @ 02a90298 with catch @ 02a903dc
                       catch() { ... } // from try @ 02a902ec with catch @ 02a903dc
                       catch() { ... } // from try @ 02a90358 with catch @ 02a903dc
                       catch() { ... } // from try @ 02a903c0 with catch @ 02a903dc
                       catch() { ... } // from try @ 02a903d4 with catch @ 02a903dc */
  uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
  System_Action_object__object____ctor_37a3244(uVar15,param_1,*(undefined8 *)PTR_DAT_060767a8,0);
  puVar5 = PTR_DAT_0609b618;
  puVar4 = PTR_DAT_0609b5c0;
  if ((bRam0000000006477500 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060766f8,0);
    FUN_028c25b8(PTR_DAT_0609b5c0);
    FUN_028c25b8(PTR_DAT_0609b618);
    bRam0000000006477500 = 1;
  }
  MaxSdkCallbacks__LogUnsubscribedToEvent_4bbf780(*(undefined8 *)puVar5);
  lVar16 = System_Delegate__Remove_4ef969c
                     (*(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x28),uVar15,0);
  puVar5 = PTR_DAT_060766f8;
  if (lVar16 == 0) {
    plVar18 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x28);
    *plVar18 = 0;
  }
  else {
    uVar15 = *(undefined8 *)PTR_DAT_060766f8;
    lVar17 = thunk_FUN_0287a254(lVar16,uVar15);
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar16,uVar15);
    }
    plVar18 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x28);
    *plVar18 = lVar17;
    uVar15 = *(undefined8 *)puVar5;
    lVar17 = thunk_FUN_0287a254(lVar16,uVar15);
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar16,uVar15);
    }
  }
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar18 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar18 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

