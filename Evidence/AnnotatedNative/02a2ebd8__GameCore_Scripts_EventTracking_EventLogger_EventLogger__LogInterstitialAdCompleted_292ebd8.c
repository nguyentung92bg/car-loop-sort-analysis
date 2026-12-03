/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogInterstitialAdCompleted
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInterstitialAdCompleted (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, double ecpm, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogInterstitialAdCompleted
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInterstitialAdCompleted
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, double ecpm, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInterstitialAdCompleted_292ebd8
               (undefined8 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  puVar3 = PTR_DAT_06073c58;
  if ((bRam000000000646d990 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dbf8);
                    /* try { // try from 02a2ec14 to 02b2ec1b has its CatchHandler @ 02a2ec20 */
                    /* try { // try from 02a2ec1c to 02b2ec33 has its CatchHandler @ 02a2eb68 */
    FUN_028c25b8(PTR_DAT_06073c58);
                    /* catch() { ... } // from try @ 02a2ec14 with catch @ 02a2ec20 */
    FUN_028c25b8(PTR_DAT_0606e950);
                    /* try { // try from 02a2ec34 to 02b2ec97 has its CatchHandler @ 02a2ec34
                       catch() { ... } // from try @ 02a2ec34 with catch @ 02a2ec34
                       catch() { ... } // from try @ 02a2ece8 with catch @ 02a2ec34 */
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_06073c78);
    FUN_028c25b8(PTR_DAT_06073cc8 /* "InterstitialAdCompleted" */);
    FUN_028c25b8(PTR_DAT_06073cc0 /* "ecpm" */);
    FUN_028c25b8(PTR_DAT_06073cd0 /* "completedAdCount" */);
    FUN_028c25b8(PTR_DAT_06073c90 /* "displayedAdCount" */);
    bRam000000000646d990 = 1;
  }
                    /* try { // try from 02a2ec98 to 02b2ece7 has its CatchHandler @ 02a2ecec */
  if (**(char **)(*(long *)puVar3 + 0xb8) != '\0') {
                    /* try { // try from 02a2ef88 to 02b2ef8f has its CatchHandler @ 02a2efcc */
                    /* try { // try from 02a2ef90 to 02b2efe7 has its CatchHandler @ 02a2ef04 */
    return;
  }
  plVar8 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,3);
  puVar3 = PTR_DAT_06073c78;
  if ((**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8) != 0) &&
     (lVar9 = _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsHistory_298ec3c
                        (**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8),0), puVar4 = PTR_DAT_06073c70
     , lVar9 != 0)) {
                    /* try { // try from 02a2ece8 to 02b2ecff has its CatchHandler @ 02a2ec34 */
    iVar1 = *(int *)(lVar9 + 0x24);
                    /* catch() { ... } // from try @ 02a2ec98 with catch @ 02a2ecec */
    lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
    puVar5 = PTR_DAT_06073c90 /* "displayedAdCount" */;
    Firebase_Analytics_Parameter___ctor_2ecd94c(lVar9,*(undefined8 *)PTR_DAT_06073c90 /* "displayedAdCount" */,(long)iVar1,0)
    ;
    if (plVar8 != (long *)0x0) {
      if ((lVar9 != 0) &&
         (lVar10 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar8 + 0x40)), lVar10 == 0))
      goto LAB_02a2efac;
      if ((int)plVar8[3] == 0) goto LAB_02a2efa8;
      plVar8[4] = lVar9;
      thunk_FUN_028d9024(plVar8 + 4,lVar9);
                    /* try { // try from 02a2ed48 to 02b2edcb has its CatchHandler @ 02a2ed48
                       catch() { ... } // from try @ 02a2ed48 with catch @ 02a2ed48
                       catch() { ... } // from try @ 02a2ee34 with catch @ 02a2ed48 */
      if ((**(long **)(*(long *)puVar3 + 0xb8) == 0) ||
         (lVar9 = _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsHistory_298ec3c
                            (**(long **)(*(long *)puVar3 + 0xb8),0), lVar9 == 0)) goto LAB_02a2efa4;
      iVar1 = *(int *)(lVar9 + 0x28);
      lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
      puVar7 = PTR_DAT_06073cd0 /* "completedAdCount" */;
      Firebase_Analytics_Parameter___ctor_2ecd94c
                (lVar9,*(undefined8 *)PTR_DAT_06073cd0 /* "completedAdCount" */,(long)iVar1,0);
      if ((lVar9 != 0) &&
         (lVar10 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar8 + 0x40)), lVar10 == 0)) {
LAB_02a2efac:
        uVar11 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar11,0);
      }
      if (1 < *(uint *)(plVar8 + 3)) {
        plVar8[5] = lVar9;
        thunk_FUN_028d9024(plVar8 + 5,lVar9);
        lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
        puVar4 = PTR_DAT_06073cc0 /* "ecpm" */;
                    /* try { // try from 02a2edcc to 02b2edd3 has its CatchHandler @ 02a2ee38 */
        Firebase_Analytics_Parameter___ctor_2ecd9e0(param_1,lVar9,*(undefined8 *)PTR_DAT_06073cc0 /* "ecpm" */,0)
        ;
        if ((lVar9 != 0) &&
           (lVar10 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar8 + 0x40)), lVar10 == 0))
        goto LAB_02a2efac;
        if (2 < *(uint *)(plVar8 + 3)) {
          plVar8[6] = lVar9;
          uVar11 = thunk_FUN_028d9024(plVar8 + 6,lVar9);
          puVar6 = PTR_DAT_06073cc8 /* "InterstitialAdCompleted" */;
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                    (uVar11,*(undefined8 *)PTR_DAT_06073cc8 /* "InterstitialAdCompleted" */,plVar8);
                    /* try { // try from 02a2ee2c to 02b2ee33 has its CatchHandler @ 02a2ee40 */
                    /* try { // try from 02a2ee34 to 02b2ee63 has its CatchHandler @ 02a2ed48 */
                    /* catch() { ... } // from try @ 02a2edcc with catch @ 02a2ee38 */
          lVar9 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,3);
                    /* catch() { ... } // from try @ 02a2ee2c with catch @ 02a2ee40 */
          if ((**(long **)(*(long *)puVar3 + 0xb8) != 0) &&
             (lVar10 = _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsHistory_298ec3c
                                 (**(long **)(*(long *)puVar3 + 0xb8),0), puVar2 = PTR_DAT_0606e950,
             lVar10 != 0)) {
            uStack_44 = *(undefined4 *)(lVar10 + 0x24);
            uVar11 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_44);
            uStack_60 = 0;
            uStack_58 = 0;
            _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                      (&uStack_60,*(undefined8 *)puVar5,uVar11,0);
            if (lVar9 != 0) {
              if (*(int *)(lVar9 + 0x18) != 0) {
                *(undefined8 *)(lVar9 + 0x28) = uStack_58;
                *(undefined8 *)(lVar9 + 0x20) = uStack_60;
                thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x20),0);
                if ((**(long **)(*(long *)puVar3 + 0xb8) == 0) ||
                   (lVar10 = _GameCore_Scripts_Ads_Managers_AdManager__get_InterstitialAdsHistory_298ec3c
                                       (**(long **)(*(long *)puVar3 + 0xb8),0), lVar10 == 0))
                goto LAB_02a2efa4;
                uStack_48 = *(undefined4 *)(lVar10 + 0x28);
                uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_48);
                uStack_70 = 0;
                uStack_68 = 0;
                _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                          (&uStack_70,*(undefined8 *)puVar7,uVar11,0);
                    /* try { // try from 02a2ef04 to 02b2ef87 has its CatchHandler @ 02a2ef04
                       catch() { ... } // from try @ 02a2ef04 with catch @ 02a2ef04
                       catch() { ... } // from try @ 02a2ef90 with catch @ 02a2ef04 */
                if (1 < *(uint *)(lVar9 + 0x18)) {
                  *(undefined8 *)(lVar9 + 0x38) = uStack_68;
                  *(undefined8 *)(lVar9 + 0x30) = uStack_70;
                  thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x30),0);
                  uStack_78 = param_1;
                  uVar11 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606dbf8,&uStack_78);
                  uStack_90 = 0;
                  uStack_88 = 0;
                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                            (&uStack_90,*(undefined8 *)puVar4,uVar11,0);
                  if (2 < *(uint *)(lVar9 + 0x18)) {
                    *(undefined8 *)(lVar9 + 0x48) = uStack_88;
                    *(undefined8 *)(lVar9 + 0x40) = uStack_90;
                    thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x40),0);
                    _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
                              (3,*(undefined8 *)puVar6,lVar9,0);
                    return;
                  }
                }
              }
              goto LAB_02a2efa8;
            }
          }
          goto LAB_02a2efa4;
        }
      }
LAB_02a2efa8:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
LAB_02a2efa4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

