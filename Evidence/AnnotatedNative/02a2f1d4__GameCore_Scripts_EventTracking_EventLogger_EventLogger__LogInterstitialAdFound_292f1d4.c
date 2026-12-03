/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogInterstitialAdFound
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInterstitialAdFound (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, double ecpm, System_String_o* networkName, System_String_o* networkPlacement, System_String_o* placement, System_String_o* dspName, bool isFirst, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogInterstitialAdFound
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInterstitialAdFound
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, double ecpm, System_String_o*
   networkName, System_String_o* networkPlacement, System_String_o* placement, System_String_o*
   dspName, bool isFirst, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInterstitialAdFound_292f1d4
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,byte param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_78;
  byte abStack_68 [4];
  byte abStack_64 [4];
  
  puVar2 = PTR_DAT_06073c58;
  abStack_64[0] = param_7 & 1;
                    /* try { // try from 02a2f1fc to 02b2f207 has its CatchHandler @ 02a2f2b8 */
                    /* try { // try from 02a2f208 to 02b2f2fb has its CatchHandler @ 02a2f134 */
  if ((bRam000000000646d992 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd80);
    FUN_028c25b8(PTR_DAT_0606dbf8);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_06073ce0 /* "isFirst" */);
    FUN_028c25b8(PTR_DAT_06073ce8 /* "dspName" */);
    FUN_028c25b8(PTR_DAT_06073cc0 /* "ecpm" */);
    FUN_028c25b8(PTR_DAT_06073cf0 /* "networkPlacement" */);
    FUN_028c25b8(PTR_DAT_06073cf8 /* "InterstitialAdFound" */);
    FUN_028c25b8(PTR_DAT_06073d00 /* "networkName" */);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a2f1fc with catch @ 02a2f2b8
                        */
    FUN_028c25b8(PTR_DAT_06073d08 /* "placement" */);
    bRam000000000646d992 = 1;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a2f1bc with catch @ 02a2f2d4
                        */
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
                    /* try { // try from 02a2f720 to 02b2f753 has its CatchHandler @ 02a2f700 */
    return;
  }
  plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,6);
  puVar2 = PTR_DAT_06073c70;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a2f1b0 with catch @ 02a2f2f0
                        */
                    /* try { // try from 02a2f2fc to 02b2f343 has its CatchHandler @ 02a2f2fc
                       catch(type#1 @ 00000000) { ... } // from try @ 02a2f2fc with catch @ 02a2f2fc
                       catch(type#1 @ 00000000) { ... } // from try @ 02a2f35c with catch @ 02a2f2fc
                        */
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
  puVar3 = PTR_DAT_06073cc0 /* "ecpm" */;
  Firebase_Analytics_Parameter___ctor_2ecd9e0(param_1,lVar7,*(undefined8 *)PTR_DAT_06073cc0 /* "ecpm" */,0);
  if (plVar6 == (long *)0x0) {
LAB_02a2f754:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02a2f768 with catch @ 02a2f754 */
    FUN_028c284c();
  }
  if ((lVar7 != 0) &&
     (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0)) {
LAB_02a2f748:
    uVar9 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02a2f718 with catch @ 02a2f750 */
    FUN_028c271c(uVar9,0);
  }
  if ((int)plVar6[3] != 0) {
                    /* try { // try from 02a2f344 to 02b2f35b has its CatchHandler @ 02a2f35c */
    plVar6[4] = lVar7;
    thunk_FUN_028d9024(plVar6 + 4,lVar7);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    puVar5 = PTR_DAT_06073d00 /* "networkName" */;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a2f344 with catch @ 02a2f35c
                       try { // try from 02a2f35c to 02b2f367 has its CatchHandler @ 02a2f2fc */
                    /* try { // try from 02a2f368 to 02b2f36b has its CatchHandler @ 02a2f380 */
    Firebase_Analytics_Parameter___ctor_2ecd908(lVar7,*(undefined8 *)PTR_DAT_06073d00 /* "networkName" */,param_3,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a2f368 with catch @ 02a2f380
                        */
                    /* try { // try from 02a2f384 to 02b2f3e3 has its CatchHandler @ 02a2f384
                       catch() { ... } // from try @ 02a2f384 with catch @ 02a2f384
                       catch() { ... } // from try @ 02a2f3ec with catch @ 02a2f384 */
    if ((lVar7 != 0) &&
       (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
    goto LAB_02a2f748;
    if (1 < *(uint *)(plVar6 + 3)) {
      plVar6[5] = lVar7;
      thunk_FUN_028d9024(plVar6 + 5,lVar7);
      lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      Firebase_Analytics_Parameter___ctor_2ecd908(lVar7,*(undefined8 *)PTR_DAT_06073cf0 /* "networkPlacement" */,param_4,0);
                    /* try { // try from 02a2f3e4 to 02b2f3eb has its CatchHandler @ 02a2f3ec */
      if ((lVar7 != 0) &&
         (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
      goto LAB_02a2f748;
                    /* catch() { ... } // from try @ 02a2f3e4 with catch @ 02a2f3ec
                       try { // try from 02a2f3ec to 02b2f3ff has its CatchHandler @ 02a2f384 */
      if (2 < *(uint *)(plVar6 + 3)) {
        plVar6[6] = lVar7;
        thunk_FUN_028d9024(plVar6 + 6,lVar7);
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        Firebase_Analytics_Parameter___ctor_2ecd908(lVar7,*(undefined8 *)PTR_DAT_06073d08 /* "placement" */,param_5,0)
        ;
                    /* catch() { ... } // from try @ 02a2f464 with catch @ 02a2f428 */
        if ((lVar7 != 0) &&
           (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
        goto LAB_02a2f748;
        if (3 < *(uint *)(plVar6 + 3)) {
          plVar6[7] = lVar7;
                    /* try { // try from 02a2f458 to 02b2f463 has its CatchHandler @ 02a2f49c */
          thunk_FUN_028d9024(plVar6 + 7,lVar7);
          lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02a2f464 to 02b2f4af has its CatchHandler @ 02a2f428 */
          Firebase_Analytics_Parameter___ctor_2ecd908
                    (lVar7,*(undefined8 *)PTR_DAT_06073ce8 /* "dspName" */,param_6,0);
          if ((lVar7 != 0) &&
             (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
          goto LAB_02a2f748;
                    /* catch() { ... } // from try @ 02a2f458 with catch @ 02a2f49c */
          if (4 < *(uint *)(plVar6 + 3)) {
            plVar6[8] = lVar7;
            thunk_FUN_028d9024(plVar6 + 8,lVar7);
            puVar1 = PTR_DAT_0606dd80;
            if (*(int *)(*(long *)PTR_DAT_0606dd80 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar9 = System_Boolean__ToString_4e2cf1c(abStack_64,0);
                    /* catch() { ... } // from try @ 02a2f514 with catch @ 02a2f4d8 */
            lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
            puVar2 = PTR_DAT_06073ce0 /* "isFirst" */;
            Firebase_Analytics_Parameter___ctor_2ecd908
                      (lVar7,*(undefined8 *)PTR_DAT_06073ce0 /* "isFirst" */,uVar9,0);
                    /* try { // try from 02a2f508 to 02b2f513 has its CatchHandler @ 02a2f54c */
                    /* try { // try from 02a2f514 to 02b2f55f has its CatchHandler @ 02a2f4d8 */
            if ((lVar7 != 0) &&
               (lVar8 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0))
            goto LAB_02a2f748;
            if (5 < *(uint *)(plVar6 + 3)) {
              plVar6[9] = lVar7;
              uVar9 = thunk_FUN_028d9024(plVar6 + 9,lVar7);
              puVar4 = PTR_DAT_06073cf8 /* "InterstitialAdFound" */;
              _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                        (uVar9,*(undefined8 *)PTR_DAT_06073cf8 /* "InterstitialAdFound" */,plVar6);
                    /* catch() { ... } // from try @ 02a2f508 with catch @ 02a2f54c */
              lVar7 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,6);
              uStack_78 = param_1;
              uVar9 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606dbf8,&uStack_78);
              uStack_90 = 0;
              uStack_88 = 0;
              _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                        (&uStack_90,*(undefined8 *)puVar3,uVar9,0);
              if (lVar7 == 0) goto LAB_02a2f754;
              if (*(int *)(lVar7 + 0x18) != 0) {
                *(undefined8 *)(lVar7 + 0x28) = uStack_88;
                *(undefined8 *)(lVar7 + 0x20) = uStack_90;
                thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x20),0);
                uStack_a0 = 0;
                uStack_98 = 0;
                _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                          (&uStack_a0,*(undefined8 *)puVar5,param_3,0);
                if (1 < *(uint *)(lVar7 + 0x18)) {
                  *(undefined8 *)(lVar7 + 0x38) = uStack_98;
                  *(undefined8 *)(lVar7 + 0x30) = uStack_a0;
                  thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x30),0);
                  uStack_b0 = 0;
                  uStack_a8 = 0;
                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                            (&uStack_b0,*(undefined8 *)PTR_DAT_06073cf0 /* "networkPlacement" */,param_4,0);
                  if (2 < *(uint *)(lVar7 + 0x18)) {
                    *(undefined8 *)(lVar7 + 0x48) = uStack_a8;
                    *(undefined8 *)(lVar7 + 0x40) = uStack_b0;
                    thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x40),0);
                    uStack_c0 = 0;
                    uStack_b8 = 0;
                    _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                              (&uStack_c0,*(undefined8 *)PTR_DAT_06073d08 /* "placement" */,param_5,0);
                    if (3 < *(uint *)(lVar7 + 0x18)) {
                      *(undefined8 *)(lVar7 + 0x58) = uStack_b8;
                      *(undefined8 *)(lVar7 + 0x50) = uStack_c0;
                      thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x50),0);
                      uStack_d0 = 0;
                      uStack_c8 = 0;
                      _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                (&uStack_d0,*(undefined8 *)PTR_DAT_06073ce8 /* "dspName" */,param_6,0);
                      if (4 < *(uint *)(lVar7 + 0x18)) {
                        *(undefined8 *)(lVar7 + 0x68) = uStack_c8;
                        *(undefined8 *)(lVar7 + 0x60) = uStack_d0;
                        thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x60),0);
                        abStack_68[0] = abStack_64[0];
                        uVar9 = thunk_FUN_02879f80(*(undefined8 *)puVar1,abStack_68);
                        uStack_e0 = 0;
                        uStack_d8 = 0;
                        _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                                  (&uStack_e0,*(undefined8 *)puVar2,uVar9,0);
                        if (5 < *(uint *)(lVar7 + 0x18)) {
                    /* catch() { ... } // from try @ 02a2f720 with catch @ 02a2f700 */
                          *(undefined8 *)(lVar7 + 0x78) = uStack_d8;
                          *(undefined8 *)(lVar7 + 0x70) = uStack_e0;
                          thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x70),0);
                    /* try { // try from 02a2f718 to 02b2f71f has its CatchHandler @ 02a2f750 */
                          _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
                                    (3,*(undefined8 *)puVar4,lVar7,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

