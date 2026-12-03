/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogExtraLivesPurchased
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogExtraLivesPurchased (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t source, int32_t prevHeartCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogExtraLivesPurchased
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogExtraLivesPurchased
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t source, int32_t
   prevHeartCount, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogExtraLivesPurchased_29357f4
               (undefined8 param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  int iStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  int iStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  uint uStack_64;
  
  puVar3 = PTR_DAT_06073c58;
  if ((bRam000000000646d9a1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_06073fc0 /* "rewarded" */);
    FUN_028c25b8(PTR_DAT_06073ed0 /* "originalLevel" */);
    FUN_028c25b8(PTR_DAT_06073e68 /* "free_heart_amount" */);
    FUN_028c25b8(PTR_DAT_06073fc8 /* "final_heart_count" */);
    FUN_028c25b8(PTR_DAT_06073fd0 /* "heartrefill_purchased" */);
    FUN_028c25b8(PTR_DAT_06073d98 /* "coin" */);
    FUN_028c25b8(PTR_DAT_06073fd8 /* "prev_heart_count" */);
    FUN_028c25b8(PTR_DAT_06073ef0 /* "level" */);
    FUN_028c25b8(PTR_DAT_06073fe0 /* "ExtraLivesPurchased" */);
    FUN_028c25b8(PTR_DAT_06073f88 /* "grant_type" */);
    bRam000000000646d9a1 = 1;
  }
                    /* catch() { ... } // from try @ 02a3596c with catch @ 02a35924 */
  if (**(char **)(*(long *)puVar3 + 0xb8) != '\0') {
    return;
  }
  uVar8 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  iVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  uVar12 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                     (param_1);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  puVar3 = PTR_DAT_06073130;
  lVar13 = *(long *)PTR_DAT_06073130;
  puVar1 = (undefined8 *)PTR_DAT_06073d98 /* "coin" */;
                    /* try { // try from 02a35968 to 02b3596b has its CatchHandler @ 02a35994 */
                    /* try { // try from 02a3596c to 02b3599b has its CatchHandler @ 02a35924 */
  if (param_2 != 0) {
    puVar1 = (undefined8 *)PTR_DAT_06073fc0 /* "rewarded" */;
  }
  uVar17 = *puVar1;
  if (*(int *)(lVar13 + 0xe0) == 0) {
    FUN_028c272c();
    lVar13 = *(long *)puVar3;
  }
                    /* catch() { ... } // from try @ 02a35968 with catch @ 02a35994 */
  uVar18 = **(undefined8 **)(lVar13 + 0xb8);
                    /* catch() { ... } // from try @ 02a359e4 with catch @ 02a3599c */
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
  }
  uVar14 = UnityEngine_Object__op_Implicit_586c418(uVar18,0);
  if ((uVar14 & 1) != 0) {
    lVar13 = ElephantSDK_Params__New_2dd9498(0);
    if (lVar13 == 0) goto LAB_02a35e7c;
    ElephantSDK_Params__Set_2dd97e4(lVar13,*(undefined8 *)PTR_DAT_06073f88 /* "grant_type" */,uVar17,0);
                    /* try { // try from 02a359e0 to 02b359e3 has its CatchHandler @ 02a35a0c */
                    /* try { // try from 02a359e4 to 02b35a13 has its CatchHandler @ 02a3599c */
    ElephantSDK_Params__Set_2dd94e8(lVar13,*(undefined8 *)PTR_DAT_06073fd8 /* "prev_heart_count" */,param_3,0);
    uVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_HeartCount_29329f8();
                    /* catch() { ... } // from try @ 02a359e0 with catch @ 02a35a0c */
                    /* catch() { ... } // from try @ 02a35a5c with catch @ 02a35a14 */
    ElephantSDK_Params__Set_2dd94e8(lVar13,*(undefined8 *)PTR_DAT_06073fc8 /* "final_heart_count" */,uVar10,0);
    if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar15 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
    if (lVar15 == 0) goto LAB_02a35e7c;
    uVar10 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_ConsumableUserLifeCount_2ba018c
                       (lVar15,0);
                    /* try { // try from 02a35a58 to 02b35a5b has its CatchHandler @ 02a35a84 */
                    /* try { // try from 02a35a5c to 02b35a8b has its CatchHandler @ 02a35a14 */
    ElephantSDK_Params__Set_2dd94e8(lVar13,*(undefined8 *)PTR_DAT_06073e68 /* "free_heart_amount" */,uVar10,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
              (param_1,lVar13);
    if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02a35a58 with catch @ 02a35a84 */
      FUN_028c272c();
    }
                    /* catch() { ... } // from try @ 02a35ac0 with catch @ 02a35a8c */
    ElephantSDK_Elephant__Event_2dd961c(*(undefined8 *)PTR_DAT_06073fd0 /* "heartrefill_purchased" */,uVar8,lVar13,uVar12,0);
  }
  plVar16 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,5);
  puVar3 = PTR_DAT_06073c70;
                    /* try { // try from 02a35abc to 02b35abf has its CatchHandler @ 02a35adc */
                    /* try { // try from 02a35ac0 to 02b35ae3 has its CatchHandler @ 02a35a8c */
  lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
  puVar5 = PTR_DAT_06073ef0 /* "level" */;
                    /* catch() { ... } // from try @ 02a35abc with catch @ 02a35adc */
                    /* catch() { ... } // from try @ 02a35b18 with catch @ 02a35ae4 */
  Firebase_Analytics_Parameter___ctor_2ecd94c
            (lVar13,*(undefined8 *)PTR_DAT_06073ef0 /* "level" */,(long)(int)uVar8,0);
  if (plVar16 == (long *)0x0) {
LAB_02a35e7c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar13 != 0) &&
     (lVar15 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar16 + 0x40)), lVar15 == 0)) {
LAB_02a35e70:
    uVar12 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar12,0);
  }
  if ((int)plVar16[3] != 0) {
                    /* try { // try from 02a35b14 to 02b35b17 has its CatchHandler @ 02a35b2c */
                    /* try { // try from 02a35b18 to 02b35b33 has its CatchHandler @ 02a35ae4 */
    plVar16[4] = lVar13;
    thunk_FUN_028d9024(plVar16 + 4,lVar13);
    lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    puVar4 = PTR_DAT_06073ed0 /* "originalLevel" */;
                    /* catch() { ... } // from try @ 02a35b14 with catch @ 02a35b2c */
                    /* catch() { ... } // from try @ 02a35b68 with catch @ 02a35b34 */
    Firebase_Analytics_Parameter___ctor_2ecd94c
              (lVar13,*(undefined8 *)PTR_DAT_06073ed0 /* "originalLevel" */,(long)iVar9,0);
    if ((lVar13 != 0) &&
       (lVar15 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar16 + 0x40)), lVar15 == 0))
    goto LAB_02a35e70;
                    /* try { // try from 02a35b64 to 02b35b67 has its CatchHandler @ 02a35b7c */
                    /* try { // try from 02a35b68 to 02b35b83 has its CatchHandler @ 02a35b34 */
    if (1 < *(uint *)(plVar16 + 3)) {
      plVar16[5] = lVar13;
      thunk_FUN_028d9024(plVar16 + 5,lVar13);
                    /* catch() { ... } // from try @ 02a35b64 with catch @ 02a35b7c */
      lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    /* try { // try from 02a35b8c to 02b367bf has its CatchHandler @ 02a35b8c
                       catch() { ... } // from try @ 02a35b8c with catch @ 02a35b8c
                       catch() { ... } // from try @ 02a367c8 with catch @ 02a35b8c */
      Firebase_Analytics_Parameter___ctor_2ecd908(lVar13,*(undefined8 *)PTR_DAT_06073f88 /* "grant_type" */,uVar17,0);
      if ((lVar13 != 0) &&
         (lVar15 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar16 + 0x40)), lVar15 == 0))
      goto LAB_02a35e70;
      if (2 < *(uint *)(plVar16 + 3)) {
        plVar16[6] = lVar13;
        thunk_FUN_028d9024(plVar16 + 6,lVar13);
        lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
        puVar6 = PTR_DAT_06073fd8 /* "prev_heart_count" */;
        Firebase_Analytics_Parameter___ctor_2ecd94c
                  (lVar13,*(undefined8 *)PTR_DAT_06073fd8 /* "prev_heart_count" */,(long)param_3,0);
        if ((lVar13 != 0) &&
           (lVar15 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar16 + 0x40)), lVar15 == 0))
        goto LAB_02a35e70;
        if (3 < *(uint *)(plVar16 + 3)) {
          plVar16[7] = lVar13;
          thunk_FUN_028d9024(plVar16 + 7,lVar13);
          iVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_HeartCount_29329f8()
          ;
          lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
          puVar3 = PTR_DAT_06073fc8 /* "final_heart_count" */;
          Firebase_Analytics_Parameter___ctor_2ecd94c
                    (lVar13,*(undefined8 *)PTR_DAT_06073fc8 /* "final_heart_count" */,(long)iVar11,0);
          if ((lVar13 != 0) &&
             (lVar15 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar16 + 0x40)), lVar15 == 0))
          goto LAB_02a35e70;
          if (4 < *(uint *)(plVar16 + 3)) {
            plVar16[8] = lVar13;
            uVar12 = thunk_FUN_028d9024(plVar16 + 8,lVar13);
            puVar7 = PTR_DAT_06073fe0 /* "ExtraLivesPurchased" */;
            _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                      (uVar12,*(undefined8 *)PTR_DAT_06073fe0 /* "ExtraLivesPurchased" */,plVar16);
            lVar13 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,5);
            puVar2 = PTR_DAT_0606e950;
            uStack_64 = uVar8;
            uVar12 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_64);
            uStack_80 = 0;
            uStack_78 = 0;
            _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                      (&uStack_80,*(undefined8 *)puVar5,uVar12,0);
            if (lVar13 == 0) goto LAB_02a35e7c;
            if (*(int *)(lVar13 + 0x18) != 0) {
              *(undefined8 *)(lVar13 + 0x28) = uStack_78;
              *(undefined8 *)(lVar13 + 0x20) = uStack_80;
              thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x20),0);
              iStack_84 = iVar9;
              uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&iStack_84);
              uStack_a0 = 0;
              uStack_98 = 0;
              _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                        (&uStack_a0,*(undefined8 *)puVar4,uVar12,0);
              if (1 < *(uint *)(lVar13 + 0x18)) {
                *(undefined8 *)(lVar13 + 0x38) = uStack_98;
                *(undefined8 *)(lVar13 + 0x30) = uStack_a0;
                thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x30),0);
                uStack_b0 = 0;
                uStack_a8 = 0;
                _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                          (&uStack_b0,*(undefined8 *)PTR_DAT_06073f88 /* "grant_type" */,uVar17,0);
                if (2 < *(uint *)(lVar13 + 0x18)) {
                  *(undefined8 *)(lVar13 + 0x48) = uStack_a8;
                  *(undefined8 *)(lVar13 + 0x40) = uStack_b0;
                  thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x40),0);
                  iStack_b4 = param_3;
                  uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&iStack_b4);
                  uStack_d0 = 0;
                  uStack_c8 = 0;
                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                            (&uStack_d0,*(undefined8 *)puVar6,uVar12,0);
                  if (3 < *(uint *)(lVar13 + 0x18)) {
                    *(undefined8 *)(lVar13 + 0x58) = uStack_c8;
                    *(undefined8 *)(lVar13 + 0x50) = uStack_d0;
                    thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x50),0);
                    uStack_d4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_HeartCount_29329f8
                                          ();
                    uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_d4);
                    uStack_f0 = 0;
                    uStack_e8 = 0;
                    _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                              (&uStack_f0,*(undefined8 *)puVar3,uVar12,0);
                    if (4 < *(uint *)(lVar13 + 0x18)) {
                      *(undefined8 *)(lVar13 + 0x68) = uStack_e8;
                      *(undefined8 *)(lVar13 + 0x60) = uStack_f0;
                      thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x60),0);
                      _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogProgressionEvent_29566dc
                                (*(undefined8 *)puVar7,lVar13,0);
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

