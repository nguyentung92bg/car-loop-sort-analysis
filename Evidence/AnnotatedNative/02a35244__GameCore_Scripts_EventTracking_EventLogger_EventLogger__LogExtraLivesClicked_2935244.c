/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogExtraLivesClicked
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogExtraLivesClicked (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogExtraLivesClicked
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogExtraLivesClicked
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t source, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogExtraLivesClicked_2935244
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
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
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  int iStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  uint uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  
  puVar2 = PTR_DAT_06073c58;
  if ((bRam000000000646d9a0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_06073fa0);
    FUN_028c25b8(PTR_DAT_06073ed0 /* "originalLevel" */);
    FUN_028c25b8(PTR_DAT_06073fa8 /* "ExtraLivesClicked" */);
    FUN_028c25b8(PTR_DAT_06073e68 /* "free_heart_amount" */);
    FUN_028c25b8(PTR_DAT_06073d30 /* "source" */);
    FUN_028c25b8(PTR_DAT_06073ef0 /* "level" */);
    FUN_028c25b8(PTR_DAT_06073fb0 /* "heartrefill_clicked" */);
    FUN_028c25b8(PTR_DAT_06073fb8 /* "heart_count" */);
    bRam000000000646d9a0 = 1;
  }
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
    return;
  }
  uVar8 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  iVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  uVar12 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                     (param_1);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  puVar2 = PTR_DAT_06073130;
  lVar13 = *(long *)PTR_DAT_06073130;
  if (*(int *)(lVar13 + 0xe0) == 0) {
    FUN_028c272c();
    lVar13 = *(long *)puVar2;
  }
  uVar17 = **(undefined8 **)(lVar13 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
  }
  uVar14 = UnityEngine_Object__op_Implicit_586c418(uVar17,0);
  if ((uVar14 & 1) != 0) {
    lVar13 = ElephantSDK_Params__New_2dd9498(0);
    uVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_HeartCount_29329f8();
    if (lVar13 == 0) goto LAB_02a357e4;
    ElephantSDK_Params__Set_2dd94e8(lVar13,*(undefined8 *)PTR_DAT_06073fb8 /* "heart_count" */,uVar10,0);
    if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar15 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
    if (lVar15 == 0) goto LAB_02a357e4;
    uVar10 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_ConsumableUserLifeCount_2ba018c
                       (lVar15,0);
    ElephantSDK_Params__Set_2dd94e8(lVar13,*(undefined8 *)PTR_DAT_06073e68 /* "free_heart_amount" */,uVar10,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
              (param_1,lVar13);
    if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
      FUN_028c272c();
    }
    ElephantSDK_Elephant__Event_2dd961c(*(undefined8 *)PTR_DAT_06073fb0 /* "heartrefill_clicked" */,uVar8,lVar13,uVar12,0);
  }
  plVar16 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,4);
  puVar2 = PTR_DAT_06073c70;
  lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
  puVar5 = PTR_DAT_06073ef0 /* "level" */;
  Firebase_Analytics_Parameter___ctor_2ecd94c
            (lVar13,*(undefined8 *)PTR_DAT_06073ef0 /* "level" */,(long)(int)uVar8,0);
  if (plVar16 == (long *)0x0) {
LAB_02a357e4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar13 != 0) &&
     (lVar15 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar16 + 0x40)), lVar15 == 0)) {
LAB_02a357e8:
    uVar12 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar12,0);
  }
  if ((int)plVar16[3] != 0) {
    plVar16[4] = lVar13;
    thunk_FUN_028d9024(plVar16 + 4,lVar13);
    lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    puVar4 = PTR_DAT_06073ed0 /* "originalLevel" */;
    Firebase_Analytics_Parameter___ctor_2ecd94c
              (lVar13,*(undefined8 *)PTR_DAT_06073ed0 /* "originalLevel" */,(long)iVar9,0);
    if ((lVar13 != 0) &&
       (lVar15 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar16 + 0x40)), lVar15 == 0))
    goto LAB_02a357e8;
    if (1 < *(uint *)(plVar16 + 3)) {
      plVar16[5] = lVar13;
      thunk_FUN_028d9024(plVar16 + 5,lVar13);
      puVar6 = PTR_DAT_06073fa0;
      uStack_78 = *(undefined8 *)PTR_DAT_06073fa0;
      uStack_70 = 0xffffffffffffffff;
      uStack_68 = param_2;
      uVar12 = System_Enum__ToString_4ee9418(&uStack_78,0);
      lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      puVar3 = PTR_DAT_06073d30 /* "source" */;
      Firebase_Analytics_Parameter___ctor_2ecd908(lVar13,*(undefined8 *)PTR_DAT_06073d30 /* "source" */,uVar12,0);
      if ((lVar13 != 0) &&
         (lVar15 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar16 + 0x40)), lVar15 == 0))
      goto LAB_02a357e8;
      if (2 < *(uint *)(plVar16 + 3)) {
        plVar16[6] = lVar13;
        thunk_FUN_028d9024(plVar16 + 6,lVar13);
        iVar11 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_HeartCount_29329f8();
        lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        puVar2 = PTR_DAT_06073fb8 /* "heart_count" */;
        Firebase_Analytics_Parameter___ctor_2ecd94c
                  (lVar13,*(undefined8 *)PTR_DAT_06073fb8 /* "heart_count" */,(long)iVar11,0);
        if ((lVar13 != 0) &&
           (lVar15 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar16 + 0x40)), lVar15 == 0))
        goto LAB_02a357e8;
        if (3 < *(uint *)(plVar16 + 3)) {
          plVar16[7] = lVar13;
          uVar12 = thunk_FUN_028d9024(plVar16 + 7,lVar13);
          puVar7 = PTR_DAT_06073fa8 /* "ExtraLivesClicked" */;
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                    (uVar12,*(undefined8 *)PTR_DAT_06073fa8 /* "ExtraLivesClicked" */,plVar16);
          lVar13 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,4);
          puVar1 = PTR_DAT_0606e950;
          uStack_7c = uVar8;
          uVar12 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_7c);
          uStack_90 = 0;
          uStack_88 = 0;
          _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                    (&uStack_90,*(undefined8 *)puVar5,uVar12,0);
          if (lVar13 == 0) goto LAB_02a357e4;
          if (*(int *)(lVar13 + 0x18) != 0) {
            *(undefined8 *)(lVar13 + 0x28) = uStack_88;
            *(undefined8 *)(lVar13 + 0x20) = uStack_90;
            thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x20),0);
            iStack_94 = iVar9;
            uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_94);
            uStack_b0 = 0;
            uStack_a8 = 0;
            _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                      (&uStack_b0,*(undefined8 *)puVar4,uVar12,0);
            if (1 < *(uint *)(lVar13 + 0x18)) {
              *(undefined8 *)(lVar13 + 0x38) = uStack_a8;
              *(undefined8 *)(lVar13 + 0x30) = uStack_b0;
              thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x30),0);
              uStack_b4 = param_2;
              uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar6,&uStack_b4);
              uStack_d0 = 0;
              uStack_c8 = 0;
              _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                        (&uStack_d0,*(undefined8 *)puVar3,uVar12,0);
              if (2 < *(uint *)(lVar13 + 0x18)) {
                *(undefined8 *)(lVar13 + 0x48) = uStack_c8;
                *(undefined8 *)(lVar13 + 0x40) = uStack_d0;
                thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x40),0);
                uStack_d4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_HeartCount_29329f8
                                      ();
                uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_d4);
                uStack_f0 = 0;
                uStack_e8 = 0;
                _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                          (&uStack_f0,*(undefined8 *)puVar2,uVar12,0);
                if (3 < *(uint *)(lVar13 + 0x18)) {
                  *(undefined8 *)(lVar13 + 0x58) = uStack_e8;
                  *(undefined8 *)(lVar13 + 0x50) = uStack_f0;
                  thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x50),0);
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
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

