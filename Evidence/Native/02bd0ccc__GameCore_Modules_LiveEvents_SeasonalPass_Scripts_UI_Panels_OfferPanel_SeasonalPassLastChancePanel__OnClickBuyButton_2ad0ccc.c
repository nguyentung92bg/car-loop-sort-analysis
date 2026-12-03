/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$OnClickBuyButton
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__OnClickBuyButton (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$OnClickBuyButton
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__OnClickBuyButton
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__OnClickBuyButton_2ad0ccc
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  int *piVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined1 auVar19 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_54;
  
  if ((bRam000000000646e7c6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060740c0);
    bRam000000000646e7c6 = 1;
  }
  lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__get_LiveEvent_2acfbf0
                    (param_1);
  if (lVar8 == 0) {
LAB_02bd0dbc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                    (lVar8,0);
  if (iVar5 != 0) {
    auVar19 = (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
    puVar1 = PTR_DAT_06071028;
    uVar6 = auVar19._8_8_;
    plVar9 = auVar19._0_8_;
    if ((bRam000000000647c9d9 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0608e1a0,uVar6,0);
      FUN_028c25b8(PTR_DAT_060cfd10);
      FUN_028c25b8(PTR_DAT_060cfd18);
      FUN_028c25b8(PTR_DAT_060cfd20);
      FUN_028c25b8(PTR_DAT_06071028);
      bRam000000000647c9d9 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    thunk_FUN_028d9024(&stack0xffffffffffffffb0,0);
    if (cRam000000000646d649 == '\0') {
      FUN_028c25b8(PTR_DAT_06071028);
      cRam000000000646d649 = '\x01';
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d64a == '\0') {
      FUN_028c25b8(PTR_DAT_06071030);
      cRam000000000646d64a = '\x01';
    }
    puVar1 = PTR_DAT_06071030;
    if (plVar9 != (long *)0x0) {
      lVar8 = *plVar9;
      uVar15 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_06071030) {
            puVar10 = (undefined8 *)(lVar8 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_056a113c;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
      iVar5 = (*(code *)*puVar10)(plVar9,uVar6 & 0xffffffff,puVar10[1]);
      puVar2 = PTR_DAT_060cfd20;
      if (iVar5 == 0) {
        lVar8 = *(long *)PTR_DAT_060cfd20;
        if (*(int *)(lVar8 + 0xe0) == 0) {
          FUN_028c272c();
          lVar8 = *(long *)puVar2;
        }
        lVar13 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
        if (lVar13 == 0) {
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c();
            lVar8 = *(long *)puVar2;
          }
          uVar17 = **(undefined8 **)(lVar8 + 0xb8);
          lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
          System_Action_object____ctor_3688f8c(lVar13,uVar17,*(undefined8 *)PTR_DAT_060cfd18,0);
          plVar11 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
          *plVar11 = lVar13;
          thunk_FUN_028d9024(plVar11,lVar13);
        }
        uVar17 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                           (plVar9,uVar6,*(undefined8 *)PTR_DAT_060cfd10);
        if (cRam0000000006473a1b == '\0') {
          FUN_028c25b8(PTR_DAT_06071030);
          cRam0000000006473a1b = '\x01';
        }
        lVar14 = *plVar9;
        lVar8 = *(long *)puVar1;
        uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
        if (uVar15 != 0) {
          piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
          do {
            if (*(long *)(piVar16 + -2) == lVar8) {
              puVar10 = (undefined8 *)(lVar14 + (long)(*piVar16 + 1) * 0x10 + 0x138);
              goto LAB_056a12ec;
            }
            uVar15 = uVar15 - 1;
            piVar16 = piVar16 + 4;
          } while (uVar15 != 0);
        }
        puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar8,1);
LAB_056a12ec:
        (*(code *)*puVar10)(plVar9,lVar13,uVar17,uVar6 & 0xffffffff,puVar10[1]);
        return;
      }
    }
    if (cRam000000000646d64b == '\0') {
      FUN_028c25b8(PTR_DAT_06071030);
      cRam000000000646d64b = '\x01';
    }
    if (plVar9 != (long *)0x0) {
      lVar13 = *plVar9;
      lVar8 = *(long *)puVar1;
      uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == lVar8) {
            puVar10 = (undefined8 *)(lVar13 + (long)(*piVar16 + 2) * 0x10 + 0x138);
            goto LAB_056a12c8;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar8,2);
LAB_056a12c8:
      (*(code *)*puVar10)(plVar9,uVar6 & 0xffffffff,puVar10[1]);
    }
    return;
  }
  *(undefined1 *)((long)param_1 + 0x89) = 1;
  lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__get_LiveEvent_2acfbf0
                    (param_1);
  if (lVar8 == 0) goto LAB_02bd0dbc;
  *(undefined4 *)(lVar8 + 0x40) = 7;
  lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__get_LiveEvent_2acfbf0
                    (param_1);
  if (lVar8 == 0) goto LAB_02bd0dbc;
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__LogLastChancePanelInteraction_2abafc8
            (lVar8,1,0);
  lVar13 = **(long **)(*(long *)PTR_DAT_060740c0 + 0xb8);
  lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__get_ProductInfo_2acfca0
                    (param_1);
  if ((lVar8 == 0) ||
     (uVar17 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_PlatformID_29c82fc
                         (lVar8,0), lVar13 == 0)) goto LAB_02bd0dbc;
  if ((bRam000000000646df6f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e940);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06077fd0);
    FUN_028c25b8(PTR_DAT_06077fd8);
    FUN_028c25b8(PTR_DAT_06077fe0);
    bRam000000000646df6f = 1;
  }
  uVar6 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_IsPurchaseInProgress_29cf2b4
                    (lVar13);
  puVar4 = PTR_DAT_06077fe0;
  puVar3 = PTR_DAT_06077fd8;
  puVar2 = PTR_DAT_06077fd0;
  puVar1 = PTR_DAT_0606e950;
  if ((uVar6 & 1) != 0) {
    return;
  }
  *(undefined8 *)(lVar13 + 0x98) = uVar17;
  thunk_FUN_028d9024((undefined8 *)(lVar13 + 0x98),uVar17);
  uVar18 = UnityEngine_Time__get_realtimeSinceStartup_586eb30(0);
  *(undefined4 *)(lVar13 + 0xa0) = uVar18;
  *(undefined4 *)(lVar13 + 0x94) = 7;
  lVar8 = FUN_028c269c(*(undefined8 *)puVar2,2);
  uStack_54 = *(undefined4 *)(lVar13 + 0x94);
  uVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_54);
  uStack_70 = 0;
  uStack_68 = 0;
  uVar7 = System_ValueTuple_object__object____ctor_3e0cff8
                    (&uStack_70,*(undefined8 *)puVar4,uVar7,*(undefined8 *)puVar3);
  if (lVar8 == 0) goto LAB_02acd398;
  if (*(int *)(lVar8 + 0x18) == 0) {
LAB_02acd39c:
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  *(undefined8 *)(lVar8 + 0x28) = uStack_68;
  *(undefined8 *)(lVar8 + 0x20) = uStack_70;
  thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x20),0);
  uStack_80 = 0;
  uStack_78 = 0;
  System_ValueTuple_object__object____ctor_3e0cff8(&uStack_80,0,0,*(undefined8 *)puVar3);
  if (*(uint *)(lVar8 + 0x18) < 2) goto LAB_02acd39c;
  *(undefined8 *)(lVar8 + 0x38) = uStack_78;
  *(undefined8 *)(lVar8 + 0x30) = uStack_80;
  thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x30),0);
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__CachePurchaseDetails_29d08b4
            (lVar13,lVar8);
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__SavePurchaseOrigin_29d0a70
            (lVar13,uVar17,*(undefined4 *)(lVar13 + 0x94));
  lVar8 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProduct_29c8318
                    (lVar13,uVar17);
  auVar19 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__BuyProductID_29d0f9c
                      (lVar13,lVar8);
  uVar7 = Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar19._0_8_,auVar19._8_8_,0);
  puVar1 = PTR_DAT_06070fe0;
  lVar14 = *(long *)PTR_DAT_06070fe0;
  if (*(int *)(lVar14 + 0xe0) == 0) {
    uVar7 = FUN_028c272c();
    lVar14 = *(long *)puVar1;
  }
  lVar14 = *(long *)(*(long *)(lVar14 + 0xb8) + 0xa0);
  if (lVar14 == 0) {
    lVar14 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
    if (lVar8 != 0) goto LAB_02acd318;
    uVar7 = 0;
  }
  else {
    if ((lVar8 == 0) || (*(long *)(lVar8 + 0x10) == 0)) goto LAB_02acd398;
    uVar7 = (**(code **)(lVar14 + 0x18))
                      (*(undefined8 *)(lVar14 + 0x40),
                       *(undefined8 *)(*(long *)(lVar8 + 0x10) + 0x10),
                       *(undefined8 *)(lVar14 + 0x28));
    lVar14 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
LAB_02acd318:
    lVar12 = *(long *)(lVar8 + 0x18);
    if (lVar12 == 0) goto LAB_02acd398;
    uVar17 = *(undefined8 *)(lVar12 + 0x30);
    uVar7 = *(undefined8 *)(lVar12 + 0x38);
    if (*(int *)(*(long *)PTR_DAT_0606e940 + 0xe0) == 0) {
      FUN_028c272c();
    }
    System_Decimal__op_Explicit_4f12ee8(uVar17,uVar7,0);
    uVar7 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetPackageCoefficient_29c6d48
                      (lVar13);
  }
  if (lVar14 != 0) {
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInAppPurchaseStart_2938440
              (lVar14,lVar8,*(undefined4 *)(lVar13 + 0x94),*(undefined8 *)(lVar13 + 0xb8),0);
    return;
  }
LAB_02acd398:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(uVar7);
}

