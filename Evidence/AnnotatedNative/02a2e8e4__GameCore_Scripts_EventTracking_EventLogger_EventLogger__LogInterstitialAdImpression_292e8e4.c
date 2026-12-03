/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogInterstitialAdImpression
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInterstitialAdImpression (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, double ecpm, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogInterstitialAdImpression
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInterstitialAdImpression
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, double ecpm, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInterstitialAdImpression_292e8e4
               (undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_44;
  
  puVar2 = PTR_DAT_06073c58;
  if ((bRam000000000646d98f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dbf8);
                    /* try { // try from 02a2e928 to 02b2e9bf has its CatchHandler @ 02a2e928
                       catch() { ... } // from try @ 02a2e928 with catch @ 02a2e928
                       catch() { ... } // from try @ 02a2e9c8 with catch @ 02a2e928 */
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_06073c78);
    FUN_028c25b8(PTR_DAT_06073cb8 /* "InterstitialAdImpression" */);
    FUN_028c25b8(PTR_DAT_06073cc0 /* "ecpm" */);
    FUN_028c25b8(PTR_DAT_06073c90 /* "displayedAdCount" */);
    bRam000000000646d98f = 1;
  }
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
    return;
  }
  plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,2);
  puVar2 = PTR_DAT_06073c78;
                    /* try { // try from 02a2e9c0 to 02b2e9c7 has its CatchHandler @ 02a2e9cc */
                    /* try { // try from 02a2e9c8 to 02b2e9df has its CatchHandler @ 02a2e928 */
                    /* catch() { ... } // from try @ 02a2e9c0 with catch @ 02a2e9cc */
                    /* try { // try from 02a2e9e0 to 02b2ea1f has its CatchHandler @ 02a2e9e0
                       catch() { ... } // from try @ 02a2e9e0 with catch @ 02a2e9e0
                       catch() { ... } // from try @ 02a2ea28 with catch @ 02a2e9e0 */
  if ((**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8) != 0) &&
     (lVar7 = _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsHistory_298ec3c
                        (**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8),0), puVar3 = PTR_DAT_06073c70
     , lVar7 != 0)) {
    iVar1 = *(int *)(lVar7 + 0x24);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
    puVar4 = PTR_DAT_06073c90 /* "displayedAdCount" */;
    Firebase_Analytics_Parameter___ctor_2ecd94c(lVar7,*(undefined8 *)PTR_DAT_06073c90 /* "displayedAdCount" */,(long)iVar1,0)
    ;
    if (plVar6 != (long *)0x0) {
                    /* try { // try from 02a2ea20 to 02b2ea27 has its CatchHandler @ 02a2ea94 */
                    /* try { // try from 02a2ea28 to 02b2eaa7 has its CatchHandler @ 02a2e9e0 */
      if ((lVar7 != 0) &&
         (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0)) {
LAB_02a2ebcc:
        uVar9 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar9,0);
      }
      if ((int)plVar6[3] != 0) {
        plVar6[4] = lVar7;
        thunk_FUN_028d9024(plVar6 + 4,lVar7);
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
        puVar3 = PTR_DAT_06073cc0 /* "ecpm" */;
        Firebase_Analytics_Parameter___ctor_2ecd9e0(param_1,lVar7,*(undefined8 *)PTR_DAT_06073cc0 /* "ecpm" */,0)
        ;
        if ((lVar7 != 0) &&
           (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
        goto LAB_02a2ebcc;
        if (1 < *(uint *)(plVar6 + 3)) {
                    /* catch() { ... } // from try @ 02a2ea20 with catch @ 02a2ea94 */
          plVar6[5] = lVar7;
          uVar9 = thunk_FUN_028d9024(plVar6 + 5,lVar7);
          puVar5 = PTR_DAT_06073cb8 /* "InterstitialAdImpression" */;
                    /* try { // try from 02a2eaa8 to 02b2eb03 has its CatchHandler @ 02a2eaa8
                       catch() { ... } // from try @ 02a2eaa8 with catch @ 02a2eaa8
                       catch() { ... } // from try @ 02a2eb50 with catch @ 02a2eaa8 */
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                    (uVar9,*(undefined8 *)PTR_DAT_06073cb8 /* "InterstitialAdImpression" */,plVar6);
          lVar7 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,2);
          if ((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
             (lVar8 = _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsHistory_298ec3c
                                (**(long **)(*(long *)puVar2 + 0xb8),0), lVar8 != 0)) {
            uStack_44 = *(undefined4 *)(lVar8 + 0x24);
                    /* try { // try from 02a2eb04 to 02b2eb4f has its CatchHandler @ 02a2eb54 */
            uVar9 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_44);
            uStack_60 = 0;
            uStack_58 = 0;
            _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                      (&uStack_60,*(undefined8 *)puVar4,uVar9,0);
            if (lVar7 != 0) {
              if (*(int *)(lVar7 + 0x18) != 0) {
                *(undefined8 *)(lVar7 + 0x28) = uStack_58;
                *(undefined8 *)(lVar7 + 0x20) = uStack_60;
                thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x20),0);
                    /* try { // try from 02a2eb50 to 02b2eb67 has its CatchHandler @ 02a2eaa8 */
                    /* catch() { ... } // from try @ 02a2eb04 with catch @ 02a2eb54 */
                uStack_68 = param_1;
                uVar9 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606dbf8,&uStack_68);
                    /* try { // try from 02a2eb68 to 02b2ec13 has its CatchHandler @ 02a2eb68
                       catch() { ... } // from try @ 02a2eb68 with catch @ 02a2eb68
                       catch() { ... } // from try @ 02a2ec1c with catch @ 02a2eb68 */
                uStack_80 = 0;
                uStack_78 = 0;
                _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                          (&uStack_80,*(undefined8 *)puVar3,uVar9,0);
                if (1 < *(uint *)(lVar7 + 0x18)) {
                  *(undefined8 *)(lVar7 + 0x38) = uStack_78;
                  *(undefined8 *)(lVar7 + 0x30) = uStack_80;
                  thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x30),0);
                  _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
                            (3,*(undefined8 *)puVar5,lVar7,0);
                  return;
                }
              }
              goto LAB_02a2ebc8;
            }
          }
          goto LAB_02a2ebc4;
        }
      }
LAB_02a2ebc8:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
LAB_02a2ebc4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

