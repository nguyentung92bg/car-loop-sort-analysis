/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogInterstitialAdNotFound
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInterstitialAdNotFound (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogInterstitialAdNotFound
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInterstitialAdNotFound
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInterstitialAdNotFound_292efb8
               (void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_34;
  
  puVar2 = PTR_DAT_06073c58;
                    /* catch() { ... } // from try @ 02a2ef88 with catch @ 02a2efcc */
  if ((bRam000000000646d991 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606e950);
                    /* try { // try from 02a2effc to 02b2f04f has its CatchHandler @ 02a2effc
                       catch() { ... } // from try @ 02a2effc with catch @ 02a2effc
                       catch() { ... } // from try @ 02a2f058 with catch @ 02a2effc */
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_06073c78);
    FUN_028c25b8(PTR_DAT_06073cd8 /* "InterstitialAdNotFound" */);
    FUN_028c25b8(PTR_DAT_06073c90 /* "displayedAdCount" */);
    bRam000000000646d991 = 1;
  }
                    /* try { // try from 02a2f050 to 02b2f057 has its CatchHandler @ 02a2f058 */
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
                    /* try { // try from 02a2f1b0 to 02b2f1bb has its CatchHandler @ 02a2f2f0 */
                    /* try { // try from 02a2f1bc to 02b2f1c7 has its CatchHandler @ 02a2f2d4 */
    return;
  }
                    /* catch() { ... } // from try @ 02a2f050 with catch @ 02a2f058
                       try { // try from 02a2f058 to 02b2f06b has its CatchHandler @ 02a2effc */
  plVar5 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,1);
  puVar2 = PTR_DAT_06073c78;
                    /* catch() { ... } // from try @ 02a2f0a0 with catch @ 02a2f080 */
  if ((**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8) != 0) &&
     (lVar6 = _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsHistory_298ec3c
                        (**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8),0), lVar6 != 0)) {
                    /* try { // try from 02a2f098 to 02b2f09f has its CatchHandler @ 02a2f0c8 */
    iVar1 = *(int *)(lVar6 + 0x24);
                    /* try { // try from 02a2f0a0 to 02b2f0df has its CatchHandler @ 02a2f080 */
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
    puVar3 = PTR_DAT_06073c90 /* "displayedAdCount" */;
    Firebase_Analytics_Parameter___ctor_2ecd94c(lVar6,*(undefined8 *)PTR_DAT_06073c90 /* "displayedAdCount" */,(long)iVar1,0)
    ;
    if (plVar5 != (long *)0x0) {
                    /* catch() { ... } // from try @ 02a2f098 with catch @ 02a2f0c8 */
      if ((lVar6 != 0) &&
         (lVar7 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar7 == 0)) {
        uVar8 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar8,0);
      }
      if ((int)plVar5[3] == 0) {
LAB_02a2f1c4:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      plVar5[4] = lVar6;
      uVar8 = thunk_FUN_028d9024(plVar5 + 4,lVar6);
      puVar4 = PTR_DAT_06073cd8 /* "InterstitialAdNotFound" */;
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                (uVar8,*(undefined8 *)PTR_DAT_06073cd8 /* "InterstitialAdNotFound" */,plVar5);
      lVar6 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,1);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a2f208 with catch @ 02a2f134
                        */
      if ((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
         (lVar7 = _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsHistory_298ec3c
                            (**(long **)(*(long *)puVar2 + 0xb8),0), lVar7 != 0)) {
        uStack_34 = *(undefined4 *)(lVar7 + 0x24);
        uVar8 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_34);
        uStack_50 = 0;
        uStack_48 = 0;
        _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                  (&uStack_50,*(undefined8 *)puVar3,uVar8,0);
        if (lVar6 != 0) {
          if (*(int *)(lVar6 + 0x18) != 0) {
            *(undefined8 *)(lVar6 + 0x28) = uStack_48;
            *(undefined8 *)(lVar6 + 0x20) = uStack_50;
            thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x20),0);
            _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
                      (3,*(undefined8 *)puVar4,lVar6,0);
            return;
          }
          goto LAB_02a2f1c4;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

