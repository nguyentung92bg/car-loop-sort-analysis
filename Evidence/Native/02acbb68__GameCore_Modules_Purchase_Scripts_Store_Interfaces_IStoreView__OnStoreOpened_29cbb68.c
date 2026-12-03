/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Interfaces.IStoreView$$OnStoreOpened
void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__OnStoreOpened (_GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Interfaces.IStoreView$$OnStoreOpened
   void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__OnStoreOpened
   (_GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Store_Interfaces_IStoreView__OnStoreOpened_29cbb68
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uStack_80;
  undefined8 uStack_78;
  uint uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  uint uStack_58;
  
  puVar1 = PTR_DAT_060713c8;
  if ((bRam000000000646df3c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778f8);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646df3c = 1;
  }
  lVar13 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar13 == 0) {
    return;
  }
  lVar10 = *param_1;
  uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_060778f8) {
        puVar9 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
        goto _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStoreOpened_2949618;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_060778f8,0);
_GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogStoreOpened_2949618:
  uVar6 = (*(code *)*puVar9)(param_1,puVar9[1]);
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646da75 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130,uVar6,0);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_06074c58);
    FUN_028c25b8(PTR_DAT_06074c60);
    FUN_028c25b8(PTR_DAT_06073ed0);
    FUN_028c25b8(PTR_DAT_06073d30);
    FUN_028c25b8(PTR_DAT_06073d98);
    FUN_028c25b8(PTR_DAT_06073ef0);
    FUN_028c25b8(PTR_DAT_06074c68);
    FUN_028c25b8(PTR_DAT_06074c70);
    bRam000000000646da75 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  iVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  iVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  uVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                    (lVar13);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  puVar1 = PTR_DAT_06073130;
  lVar10 = *(long *)PTR_DAT_06073130;
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar10 = *(long *)puVar1;
  }
  uVar14 = **(undefined8 **)(lVar10 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
  }
  uVar11 = UnityEngine_Object__op_Implicit_586c418(uVar14,0);
  if ((uVar11 & 1) != 0) {
    uVar14 = *(undefined8 *)PTR_DAT_06074c60;
    uVar15 = *(undefined8 *)PTR_DAT_06073d98;
    lVar10 = ElephantSDK_Params__New_2dd9498(0);
    if (lVar10 == 0) goto LAB_02a49a08;
    if (uVar6 != 10) {
      uVar14 = uVar15;
    }
    ElephantSDK_Params__Set_2dd97e4(lVar10,*(undefined8 *)PTR_DAT_06073d30,uVar14,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
              (lVar13,lVar10);
    if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
      FUN_028c272c();
    }
    ElephantSDK_Elephant__Event_2dd961c(*(undefined8 *)PTR_DAT_06074c70,iVar4,lVar10,uVar7,0);
  }
  plVar8 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,3);
  puVar3 = PTR_DAT_06074c58;
  uStack_68 = *(undefined8 *)PTR_DAT_06074c58;
  uStack_60 = 0xffffffffffffffff;
  uStack_58 = uVar6;
  uVar7 = System_Enum__ToString_4ee9418(&uStack_68,0);
  puVar1 = PTR_DAT_06073c70;
  lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
  puVar2 = PTR_DAT_06073d30;
  Firebase_Analytics_Parameter___ctor_2ecd908(lVar13,*(undefined8 *)PTR_DAT_06073d30,uVar7,0);
  if (plVar8 == (long *)0x0) {
LAB_02a49a08:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar13 != 0) &&
     (lVar10 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar8 + 0x40)), lVar10 == 0)) {
LAB_02a49a0c:
    uVar7 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar7,0);
  }
  if ((int)plVar8[3] != 0) {
    plVar8[4] = lVar13;
    thunk_FUN_028d9024(plVar8 + 4,lVar13);
    lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    Firebase_Analytics_Parameter___ctor_2ecd94c
              (lVar13,*(undefined8 *)PTR_DAT_06073ef0,(long)iVar4,0);
    if ((lVar13 != 0) &&
       (lVar10 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar8 + 0x40)), lVar10 == 0))
    goto LAB_02a49a0c;
    if (1 < *(uint *)(plVar8 + 3)) {
      plVar8[5] = lVar13;
      thunk_FUN_028d9024(plVar8 + 5,lVar13);
      lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      Firebase_Analytics_Parameter___ctor_2ecd94c
                (lVar13,*(undefined8 *)PTR_DAT_06073ed0,(long)iVar5,0);
      if ((lVar13 != 0) &&
         (lVar10 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar8 + 0x40)), lVar10 == 0))
      goto LAB_02a49a0c;
      if (2 < *(uint *)(plVar8 + 3)) {
        plVar8[6] = lVar13;
        uVar7 = thunk_FUN_028d9024(plVar8 + 6,lVar13);
        puVar1 = PTR_DAT_06074c68;
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                  (uVar7,*(undefined8 *)PTR_DAT_06074c68,plVar8);
        lVar13 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,1);
        uStack_6c = uVar6;
        uVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_6c);
        uStack_80 = 0;
        uStack_78 = 0;
        _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                  (&uStack_80,*(undefined8 *)puVar2,uVar7,0);
        if (lVar13 == 0) goto LAB_02a49a08;
        if (*(int *)(lVar13 + 0x18) != 0) {
          *(undefined8 *)(lVar13 + 0x28) = uStack_78;
          *(undefined8 *)(lVar13 + 0x20) = uStack_80;
          thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x20),0);
          _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogBusinessEvent_29571cc
                    (*(undefined8 *)puVar1,lVar13,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

