/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogEndGameOfferClicked
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEndGameOfferClicked (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogEndGameOfferClicked
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEndGameOfferClicked
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEndGameOfferClicked_293633c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  int iStack_68;
  uint uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_06073c58;
  if ((bRam000000000646d9a3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_06073ff8 /* "EndGameOfferClicked" */);
    FUN_028c25b8(PTR_DAT_06073ed0 /* "originalLevel" */);
    FUN_028c25b8(PTR_DAT_06074000 /* "keep_playing_clicked" */);
    FUN_028c25b8(PTR_DAT_06073d98 /* "coin" */);
    FUN_028c25b8(PTR_DAT_06073ef0 /* "level" */);
    FUN_028c25b8(PTR_DAT_06073da0 /* "heart" */);
    FUN_028c25b8(PTR_DAT_06074008 /* "level_type" */);
    bRam000000000646d9a3 = 1;
  }
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
    return;
  }
  uVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  iVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  uVar8 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                    (param_1);
  uVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  puVar2 = PTR_DAT_06073130;
  lVar13 = *(long *)PTR_DAT_06073130;
  if (*(int *)(lVar13 + 0xe0) == 0) {
    FUN_028c272c(lVar13);
    lVar13 = *(long *)puVar2;
  }
  uVar14 = **(undefined8 **)(lVar13 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar10 = UnityEngine_Object__op_Implicit_586c418(uVar14,0);
  if ((uVar10 & 1) != 0) {
    lVar13 = ElephantSDK_Params__New_2dd9498(0);
    if (lVar13 == 0) goto LAB_02a36774;
    ElephantSDK_Params__Set_2dd97e4(lVar13,*(undefined8 *)PTR_DAT_06074008 /* "level_type" */,uVar9,0);
    uStack_50 = 0;
    uStack_48 = 0;
    _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID___ctor_2bb3080(&uStack_50,0,0,0);
    if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                      (uStack_50,uStack_48,0);
    ElephantSDK_Params__Set_2dd94e8(lVar13,*(undefined8 *)PTR_DAT_06073d98 /* "coin" */,uVar7,0);
    uStack_60 = 0;
    uStack_58 = 0;
    _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID___ctor_2bb3080(&uStack_60,1,0,0);
    uVar7 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                      (uStack_60,uStack_58,0);
    ElephantSDK_Params__Set_2dd94e8(lVar13,*(undefined8 *)PTR_DAT_06073da0 /* "heart" */,uVar7,0);
    if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
      FUN_028c272c();
    }
    ElephantSDK_Elephant__Event_2dd961c(*(undefined8 *)PTR_DAT_06074000 /* "keep_playing_clicked" */,uVar5,lVar13,uVar8,0);
  }
  plVar11 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,2);
  puVar2 = PTR_DAT_06073c70;
  lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
  puVar3 = PTR_DAT_06073ef0 /* "level" */;
  Firebase_Analytics_Parameter___ctor_2ecd94c
            (lVar13,*(undefined8 *)PTR_DAT_06073ef0 /* "level" */,(long)(int)uVar5,0);
  if (plVar11 == (long *)0x0) {
LAB_02a36774:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar13 != 0) &&
     (lVar12 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0)) {
LAB_02a36778:
    uVar8 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar8,0);
  }
  if ((int)plVar11[3] != 0) {
    plVar11[4] = lVar13;
    thunk_FUN_028d9024(plVar11 + 4,lVar13);
    lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    puVar2 = PTR_DAT_06073ed0 /* "originalLevel" */;
    Firebase_Analytics_Parameter___ctor_2ecd94c
              (lVar13,*(undefined8 *)PTR_DAT_06073ed0 /* "originalLevel" */,(long)iVar6,0);
    if ((lVar13 != 0) &&
       (lVar12 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar11 + 0x40)), lVar12 == 0))
    goto LAB_02a36778;
    if (1 < *(uint *)(plVar11 + 3)) {
      plVar11[5] = lVar13;
      uVar8 = thunk_FUN_028d9024(plVar11 + 5,lVar13);
      puVar4 = PTR_DAT_06073ff8 /* "EndGameOfferClicked" */;
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                (uVar8,*(undefined8 *)PTR_DAT_06073ff8 /* "EndGameOfferClicked" */,plVar11);
      lVar13 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,2);
      puVar1 = PTR_DAT_0606e950;
      uStack_64 = uVar5;
      uVar8 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_64);
      uStack_50 = 0;
      uStack_48 = 0;
      _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                (&uStack_50,*(undefined8 *)puVar3,uVar8,0);
      if (lVar13 == 0) goto LAB_02a36774;
      if (*(int *)(lVar13 + 0x18) != 0) {
        *(undefined8 *)(lVar13 + 0x28) = uStack_48;
        *(undefined8 *)(lVar13 + 0x20) = uStack_50;
        thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x20),0);
        iStack_68 = iVar6;
        uVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_68);
        uStack_60 = 0;
        uStack_58 = 0;
        _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                  (&uStack_60,*(undefined8 *)puVar2,uVar8,0);
        if (1 < *(uint *)(lVar13 + 0x18)) {
          *(undefined8 *)(lVar13 + 0x38) = uStack_58;
          *(undefined8 *)(lVar13 + 0x30) = uStack_60;
          thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x30),0);
          _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogProgressionEvent_29566dc
                    (*(undefined8 *)puVar4,lVar13,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

