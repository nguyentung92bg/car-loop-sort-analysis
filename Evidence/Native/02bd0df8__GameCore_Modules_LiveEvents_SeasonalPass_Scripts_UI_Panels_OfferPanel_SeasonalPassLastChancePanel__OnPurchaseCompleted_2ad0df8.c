/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$OnPurchaseCompleted
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__OnPurchaseCompleted (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o* __this, System_String_o* platformID, bool success, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$OnPurchaseCompleted
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__OnPurchaseCompleted
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o*
   __this, System_String_o* platformID, bool success, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__OnPurchaseCompleted_2ad0df8
               (long *param_1,undefined8 param_2,ulong param_3)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 aauStack_50 [2] [16];
  
  if ((bRam000000000646e7c7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_060740c0);
    bRam000000000646e7c7 = 1;
  }
  lVar6 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__get_ProductInfo_2acfca0
                    (param_1);
                    /* try { // try from 02bd0e44 to 02cd0e7b has its CatchHandler @ 02bd0f2c */
  uVar10 = 0;
  if (lVar6 != 0) {
    uVar10 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_PlatformID_29c82fc
                       (lVar6,0);
  }
  uVar7 = System_String__op_Inequality_4d37bc4(param_2,uVar10,0);
  if ((uVar7 & 1) != 0) {
    return;
  }
  cVar1 = *(char *)((long)param_1 + 0x89);
  *(undefined1 *)((long)param_1 + 0x89) = 0;
  puVar2 = PTR_DAT_06070fe8;
  if ((param_3 & 1) != 0) {
    if (cVar1 != '\0') {
                    /* try { // try from 02bd0e98 to 02cd0e9b has its CatchHandler @ 02bd0f20 */
      if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) goto LAB_02bd0f1c;
                    /* try { // try from 02bd0e9c to 02cd0eab has its CatchHandler @ 02bd0f24 */
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassLastChancePurchased_294328c
                (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),param_1[0xe],0);
    }
    if ((char)param_1[0x11] == '\0') {
      return;
    }
                    /* try { // try from 02bd0ebc to 02cd0ebf has its CatchHandler @ 02bd0f28 */
                    /* try { // try from 02bd0ec0 to 02cd0f17 has its CatchHandler @ 02bd0a70 */
    auVar15 = (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc:
    puVar2 = PTR_DAT_06071028;
    if ((bRam000000000647c9d9 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0608e1a0,auVar15._8_8_,0);
      FUN_028c25b8(PTR_DAT_060cfd10);
      FUN_028c25b8(PTR_DAT_060cfd18);
      FUN_028c25b8(PTR_DAT_060cfd20);
      FUN_028c25b8(PTR_DAT_06071028);
      bRam000000000647c9d9 = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    aauStack_50[0] = auVar15;
    thunk_FUN_028d9024(aauStack_50,0);
    uVar4 = aauStack_50[0]._8_8_;
    uVar10 = aauStack_50[0]._0_8_;
    if (cRam000000000646d649 == '\0') {
      FUN_028c25b8(PTR_DAT_06071028);
      cRam000000000646d649 = '\x01';
    }
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d64a == '\0') {
      FUN_028c25b8(PTR_DAT_06071030);
      cRam000000000646d64a = '\x01';
    }
    puVar2 = PTR_DAT_06071030;
    if ((long *)uVar10 != (long *)0x0) {
      lVar6 = *(long *)uVar10;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar13 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06071030) {
            puVar8 = (undefined8 *)(lVar6 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_056a113c;
          }
          uVar7 = uVar7 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar7 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(uVar10,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
      iVar5 = (*(code *)*puVar8)(uVar10,uVar4 & 0xffffffff,puVar8[1]);
      puVar3 = PTR_DAT_060cfd20;
      if (iVar5 == 0) {
        lVar6 = *(long *)PTR_DAT_060cfd20;
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          lVar6 = *(long *)puVar3;
        }
        lVar11 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
        if (lVar11 == 0) {
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar6 = *(long *)puVar3;
          }
          uVar14 = **(undefined8 **)(lVar6 + 0xb8);
          lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
          System_Action_object____ctor_3688f8c(lVar11,uVar14,*(undefined8 *)PTR_DAT_060cfd18,0);
          plVar9 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
          *plVar9 = lVar11;
          thunk_FUN_028d9024(plVar9,lVar11);
        }
        uVar14 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                           (uVar10,uVar4,*(undefined8 *)PTR_DAT_060cfd10);
        if (cRam0000000006473a1b == '\0') {
          FUN_028c25b8(PTR_DAT_06071030);
          cRam0000000006473a1b = '\x01';
        }
        lVar12 = *(long *)uVar10;
        lVar6 = *(long *)puVar2;
        uVar7 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar7 != 0) {
          piVar13 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == lVar6) {
              puVar8 = (undefined8 *)(lVar12 + (long)(*piVar13 + 1) * 0x10 + 0x138);
              goto LAB_056a12ec;
            }
            uVar7 = uVar7 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar7 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(uVar10,lVar6,1);
LAB_056a12ec:
        (*(code *)*puVar8)(uVar10,lVar11,uVar14,uVar4 & 0xffffffff,puVar8[1]);
        return;
      }
    }
    if (cRam000000000646d64b == '\0') {
      FUN_028c25b8(PTR_DAT_06071030);
      cRam000000000646d64b = '\x01';
    }
    if ((long *)uVar10 != (long *)0x0) {
      lVar11 = *(long *)uVar10;
      lVar6 = *(long *)puVar2;
      uVar7 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar7 != 0) {
        piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == lVar6) {
            puVar8 = (undefined8 *)(lVar11 + (long)(*piVar13 + 2) * 0x10 + 0x138);
            goto LAB_056a12c8;
          }
          uVar7 = uVar7 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar7 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(uVar10,lVar6,2);
LAB_056a12c8:
      (*(code *)*puVar8)(uVar10,uVar4 & 0xffffffff,puVar8[1]);
    }
    return;
  }
  if (cVar1 == '\0') {
    return;
  }
  if ((char)param_1[0x11] == '\0') {
    return;
  }
  if ((**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) == 0) ||
     (lVar6 = *(long *)(**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) + 0x30), lVar6 == 0)) {
LAB_02bd0f1c:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02bd0f1c to 02cd0f4f has its CatchHandler @ 02bd0a70 */
    FUN_028c284c();
  }
  if ((bRam000000000646debe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077920,0);
    FUN_028c25b8(PTR_DAT_06070fe8);
    bRam000000000646debe = 1;
  }
  lVar11 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                     (*(undefined8 *)puVar2);
  if (lVar11 != 0) {
    plVar9 = (long *)_GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                               (lVar11,*(undefined8 *)PTR_DAT_06077920);
    _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__CheckPanelParent_29bd660
              (lVar6,plVar9);
    if (plVar9 != (long *)0x0) {
      auVar15 = (**(code **)(*plVar9 + 0x1a8))(plVar9,0,*(undefined8 *)(*plVar9 + 0x1b0));
      goto Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

