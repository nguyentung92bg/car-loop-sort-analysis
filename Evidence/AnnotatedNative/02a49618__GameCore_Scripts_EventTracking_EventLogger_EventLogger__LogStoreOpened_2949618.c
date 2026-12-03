/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogStoreOpened
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStoreOpened (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t visitSource, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogStoreOpened
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStoreOpened
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t visitSource, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStoreOpened_2949618
               (undefined8 param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  int iStack_58;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646da75 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_06074c58);
    FUN_028c25b8(PTR_DAT_06074c60 /* "home" */);
    FUN_028c25b8(PTR_DAT_06073ed0 /* "originalLevel" */);
    FUN_028c25b8(PTR_DAT_06073d30 /* "source" */);
    FUN_028c25b8(PTR_DAT_06073d98 /* "coin" */);
    FUN_028c25b8(PTR_DAT_06073ef0 /* "level" */);
    FUN_028c25b8(PTR_DAT_06074c68 /* "StoreOpened" */);
    FUN_028c25b8(PTR_DAT_06074c70 /* "iap_store_opened" */);
    bRam000000000646da75 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  iVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  iVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                    (param_1);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  puVar1 = PTR_DAT_06073130;
  lVar7 = *(long *)PTR_DAT_06073130;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar1;
  }
  uVar11 = **(undefined8 **)(lVar7 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
  }
  uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar11,0);
  if ((uVar8 & 1) != 0) {
    uVar11 = *(undefined8 *)PTR_DAT_06074c60 /* "home" */;
    uVar12 = *(undefined8 *)PTR_DAT_06073d98 /* "coin" */;
    lVar7 = ElephantSDK_Params__New_2dd9498(0);
    if (lVar7 == 0) goto LAB_02a49a08;
    if (param_2 != 10) {
      uVar11 = uVar12;
    }
    ElephantSDK_Params__Set_2dd97e4(lVar7,*(undefined8 *)PTR_DAT_06073d30 /* "source" */,uVar11,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
              (param_1,lVar7);
    if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
      FUN_028c272c();
    }
    ElephantSDK_Elephant__Event_2dd961c(*(undefined8 *)PTR_DAT_06074c70 /* "iap_store_opened" */,iVar4,lVar7,uVar6,0);
  }
  plVar9 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,3);
  puVar3 = PTR_DAT_06074c58;
  uStack_68 = *(undefined8 *)PTR_DAT_06074c58;
  uStack_60 = 0xffffffffffffffff;
  iStack_58 = param_2;
  uVar6 = System_Enum__ToString_4ee9418(&uStack_68,0);
  puVar1 = PTR_DAT_06073c70;
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
  puVar2 = PTR_DAT_06073d30 /* "source" */;
  Firebase_Analytics_Parameter___ctor_2ecd908(lVar7,*(undefined8 *)PTR_DAT_06073d30 /* "source" */,uVar6,0);
  if (plVar9 == (long *)0x0) {
LAB_02a49a08:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar7 != 0) &&
     (lVar10 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar9 + 0x40)), lVar10 == 0)) {
LAB_02a49a0c:
    uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar6,0);
  }
  if ((int)plVar9[3] != 0) {
    plVar9[4] = lVar7;
    thunk_FUN_028d9024(plVar9 + 4,lVar7);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    Firebase_Analytics_Parameter___ctor_2ecd94c(lVar7,*(undefined8 *)PTR_DAT_06073ef0 /* "level" */,(long)iVar4,0)
    ;
    if ((lVar7 != 0) &&
       (lVar10 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar9 + 0x40)), lVar10 == 0))
    goto LAB_02a49a0c;
    if (1 < *(uint *)(plVar9 + 3)) {
      plVar9[5] = lVar7;
      thunk_FUN_028d9024(plVar9 + 5,lVar7);
      lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      Firebase_Analytics_Parameter___ctor_2ecd94c
                (lVar7,*(undefined8 *)PTR_DAT_06073ed0 /* "originalLevel" */,(long)iVar5,0);
      if ((lVar7 != 0) &&
         (lVar10 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar9 + 0x40)), lVar10 == 0))
      goto LAB_02a49a0c;
      if (2 < *(uint *)(plVar9 + 3)) {
        plVar9[6] = lVar7;
        uVar6 = thunk_FUN_028d9024(plVar9 + 6,lVar7);
        puVar1 = PTR_DAT_06074c68 /* "StoreOpened" */;
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                  (uVar6,*(undefined8 *)PTR_DAT_06074c68 /* "StoreOpened" */,plVar9);
        lVar7 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,1);
        iStack_6c = param_2;
        uVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&iStack_6c);
        uStack_80 = 0;
        uStack_78 = 0;
        _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                  (&uStack_80,*(undefined8 *)puVar2,uVar6,0);
        if (lVar7 == 0) goto LAB_02a49a08;
        if (*(int *)(lVar7 + 0x18) != 0) {
          *(undefined8 *)(lVar7 + 0x28) = uStack_78;
          *(undefined8 *)(lVar7 + 0x20) = uStack_80;
          thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x20),0);
          _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogBusinessEvent_29571cc
                    (*(undefined8 *)puVar1,lVar7,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

