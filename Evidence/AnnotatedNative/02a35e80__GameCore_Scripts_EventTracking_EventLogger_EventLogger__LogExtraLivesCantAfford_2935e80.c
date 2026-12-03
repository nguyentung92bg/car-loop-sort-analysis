/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogExtraLivesCantAfford
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogExtraLivesCantAfford (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogExtraLivesCantAfford
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogExtraLivesCantAfford
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogExtraLivesCantAfford_2935e80
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  undefined8 uVar15;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  int iStack_48;
  uint uStack_44;
  
  puVar2 = PTR_DAT_06073c58;
  if ((bRam000000000646d9a2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_06073fe8 /* "heartrefill_cantafford" */);
    FUN_028c25b8(PTR_DAT_06073ed0 /* "originalLevel" */);
    FUN_028c25b8(PTR_DAT_06073e68 /* "free_heart_amount" */);
    FUN_028c25b8(PTR_DAT_06073ef0 /* "level" */);
    FUN_028c25b8(PTR_DAT_06073ff0 /* "ExtraLivesCantAfford" */);
    FUN_028c25b8(PTR_DAT_06073fb8 /* "heart_count" */);
    bRam000000000646d9a2 = 1;
  }
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
    return;
  }
  uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  iVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  uVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                     (param_1);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  puVar2 = PTR_DAT_06073130;
  lVar11 = *(long *)PTR_DAT_06073130;
  if (*(int *)(lVar11 + 0xe0) == 0) {
    FUN_028c272c();
    lVar11 = *(long *)puVar2;
  }
  uVar15 = **(undefined8 **)(lVar11 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
  }
  uVar12 = UnityEngine_Object__op_Implicit_586c418(uVar15,0);
  if ((uVar12 & 1) != 0) {
    lVar11 = ElephantSDK_Params__New_2dd9498(0);
    uVar8 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_HeartCount_29329f8();
    if (lVar11 == 0) goto LAB_02a3632c;
    ElephantSDK_Params__Set_2dd94e8(lVar11,*(undefined8 *)PTR_DAT_06073fb8 /* "heart_count" */,uVar8,0);
    if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar13 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
    if (lVar13 == 0) goto LAB_02a3632c;
    uVar8 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_ConsumableUserLifeCount_2ba018c
                      (lVar13,0);
    ElephantSDK_Params__Set_2dd94e8(lVar11,*(undefined8 *)PTR_DAT_06073e68 /* "free_heart_amount" */,uVar8,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
              (param_1,lVar11);
    if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
      FUN_028c272c();
    }
    ElephantSDK_Elephant__Event_2dd961c(*(undefined8 *)PTR_DAT_06073fe8 /* "heartrefill_cantafford" */,uVar6,lVar11,uVar10,0);
  }
  plVar14 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,3);
  puVar2 = PTR_DAT_06073c70;
  lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
  puVar4 = PTR_DAT_06073ef0 /* "level" */;
  Firebase_Analytics_Parameter___ctor_2ecd94c
            (lVar11,*(undefined8 *)PTR_DAT_06073ef0 /* "level" */,(long)(int)uVar6,0);
  if (plVar14 == (long *)0x0) {
LAB_02a3632c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar11 != 0) &&
     (lVar13 = thunk_FUN_0287a254(lVar11,*(undefined8 *)(*plVar14 + 0x40)), lVar13 == 0)) {
LAB_02a36330:
    uVar10 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar10,0);
  }
  if ((int)plVar14[3] != 0) {
    plVar14[4] = lVar11;
    thunk_FUN_028d9024(plVar14 + 4,lVar11);
    lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    puVar3 = PTR_DAT_06073ed0 /* "originalLevel" */;
    Firebase_Analytics_Parameter___ctor_2ecd94c
              (lVar11,*(undefined8 *)PTR_DAT_06073ed0 /* "originalLevel" */,(long)iVar7,0);
    if ((lVar11 != 0) &&
       (lVar13 = thunk_FUN_0287a254(lVar11,*(undefined8 *)(*plVar14 + 0x40)), lVar13 == 0))
    goto LAB_02a36330;
    if (1 < *(uint *)(plVar14 + 3)) {
      plVar14[5] = lVar11;
      thunk_FUN_028d9024(plVar14 + 5,lVar11);
      iVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_HeartCount_29329f8();
      lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      puVar2 = PTR_DAT_06073fb8 /* "heart_count" */;
      Firebase_Analytics_Parameter___ctor_2ecd94c
                (lVar11,*(undefined8 *)PTR_DAT_06073fb8 /* "heart_count" */,(long)iVar9,0);
      if ((lVar11 != 0) &&
         (lVar13 = thunk_FUN_0287a254(lVar11,*(undefined8 *)(*plVar14 + 0x40)), lVar13 == 0))
      goto LAB_02a36330;
      if (2 < *(uint *)(plVar14 + 3)) {
        plVar14[6] = lVar11;
        uVar10 = thunk_FUN_028d9024(plVar14 + 6,lVar11);
        puVar5 = PTR_DAT_06073ff0 /* "ExtraLivesCantAfford" */;
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                  (uVar10,*(undefined8 *)PTR_DAT_06073ff0 /* "ExtraLivesCantAfford" */,plVar14);
        lVar11 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,3);
        puVar1 = PTR_DAT_0606e950;
        uStack_44 = uVar6;
        uVar10 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_44);
        uStack_60 = 0;
        uStack_58 = 0;
        _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                  (&uStack_60,*(undefined8 *)puVar4,uVar10,0);
        if (lVar11 == 0) goto LAB_02a3632c;
        if (*(int *)(lVar11 + 0x18) != 0) {
          *(undefined8 *)(lVar11 + 0x28) = uStack_58;
          *(undefined8 *)(lVar11 + 0x20) = uStack_60;
          thunk_FUN_028d9024((undefined8 *)(lVar11 + 0x20),0);
          iStack_48 = iVar7;
          uVar10 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_48);
          uStack_70 = 0;
          uStack_68 = 0;
          _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                    (&uStack_70,*(undefined8 *)puVar3,uVar10,0);
          if (1 < *(uint *)(lVar11 + 0x18)) {
            *(undefined8 *)(lVar11 + 0x38) = uStack_68;
            *(undefined8 *)(lVar11 + 0x30) = uStack_70;
            thunk_FUN_028d9024((undefined8 *)(lVar11 + 0x30),0);
            uStack_74 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_HeartCount_29329f8
                                  ();
            uVar10 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_74);
            uStack_90 = 0;
            uStack_88 = 0;
            _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                      (&uStack_90,*(undefined8 *)puVar2,uVar10,0);
            if (2 < *(uint *)(lVar11 + 0x18)) {
              *(undefined8 *)(lVar11 + 0x48) = uStack_88;
              *(undefined8 *)(lVar11 + 0x40) = uStack_90;
              thunk_FUN_028d9024((undefined8 *)(lVar11 + 0x40),0);
              _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogProgressionEvent_29566dc
                        (*(undefined8 *)puVar5,lVar11,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

