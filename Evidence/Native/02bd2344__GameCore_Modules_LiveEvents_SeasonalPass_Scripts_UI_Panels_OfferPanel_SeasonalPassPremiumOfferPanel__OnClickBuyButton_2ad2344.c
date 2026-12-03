/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassPremiumOfferPanel$$OnClickBuyButton
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__OnClickBuyButton (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassPremiumOfferPanel$$OnClickBuyButton
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__OnClickBuyButton
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__OnClickBuyButton_2ad2344
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined4 uVar13;
  undefined1 auVar14 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_54;
  
  puVar1 = PTR_DAT_06070fe0;
  if ((bRam000000000646e7d6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a88);
    FUN_028c25b8(PTR_DAT_0607cf50);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060740c0);
    bRam000000000646e7d6 = 1;
  }
  puVar3 = PTR_DAT_0607cf50;
  puVar2 = PTR_DAT_06072a88;
  lVar7 = *(long *)puVar1;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar1;
  }
  uVar11 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x98);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action_object__bool____ctor_37a24bc(uVar8,param_1,*(undefined8 *)puVar3,0);
  lVar7 = System_Delegate__Combine_4ef94a4(uVar11,uVar8,0);
  if (lVar7 == 0) {
    lVar9 = 0;
    plVar12 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x98);
    *plVar12 = 0;
  }
  else {
    uVar8 = *(undefined8 *)puVar2;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
    plVar12 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x98);
    *plVar12 = lVar9;
    uVar8 = *(undefined8 *)puVar2;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
  }
  puVar1 = PTR_DAT_060740c0;
  thunk_FUN_028d9024(plVar12,lVar9);
  lVar9 = **(long **)(*(long *)puVar1 + 0xb8);
  lVar7 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__get_ProductInfo_2ad1868
                    (param_1);
  if ((lVar7 == 0) ||
     (uVar8 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_PlatformID_29c82fc
                        (lVar7,0), lVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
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
  uVar5 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_IsPurchaseInProgress_29cf2b4
                    (lVar9);
  puVar4 = PTR_DAT_06077fe0;
  puVar3 = PTR_DAT_06077fd8;
  puVar2 = PTR_DAT_06077fd0;
  puVar1 = PTR_DAT_0606e950;
  if ((uVar5 & 1) != 0) {
    return;
  }
  *(undefined8 *)(lVar9 + 0x98) = uVar8;
  thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x98),uVar8);
  uVar13 = UnityEngine_Time__get_realtimeSinceStartup_586eb30(0);
  *(undefined4 *)(lVar9 + 0xa0) = uVar13;
  *(undefined4 *)(lVar9 + 0x94) = 5;
  lVar7 = FUN_028c269c(*(undefined8 *)puVar2,2);
  uStack_54 = *(undefined4 *)(lVar9 + 0x94);
  uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_54);
  uStack_70 = 0;
  uStack_68 = 0;
  uVar11 = System_ValueTuple_object__object____ctor_3e0cff8
                     (&uStack_70,*(undefined8 *)puVar4,uVar11,*(undefined8 *)puVar3);
  if (lVar7 == 0) goto LAB_02acd398;
  if (*(int *)(lVar7 + 0x18) == 0) {
LAB_02acd39c:
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  *(undefined8 *)(lVar7 + 0x28) = uStack_68;
  *(undefined8 *)(lVar7 + 0x20) = uStack_70;
  thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x20),0);
  uStack_80 = 0;
  uStack_78 = 0;
  System_ValueTuple_object__object____ctor_3e0cff8(&uStack_80,0,0,*(undefined8 *)puVar3);
  if (*(uint *)(lVar7 + 0x18) < 2) goto LAB_02acd39c;
  *(undefined8 *)(lVar7 + 0x38) = uStack_78;
  *(undefined8 *)(lVar7 + 0x30) = uStack_80;
  thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x30),0);
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__CachePurchaseDetails_29d08b4
            (lVar9,lVar7);
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__SavePurchaseOrigin_29d0a70
            (lVar9,uVar8,*(undefined4 *)(lVar9 + 0x94));
  lVar7 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProduct_29c8318
                    (lVar9,uVar8);
  auVar14 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__BuyProductID_29d0f9c
                      (lVar9,lVar7);
  uVar11 = Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar14._0_8_,auVar14._8_8_,0);
  puVar1 = PTR_DAT_06070fe0;
  lVar6 = *(long *)PTR_DAT_06070fe0;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    uVar11 = FUN_028c272c();
    lVar6 = *(long *)puVar1;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0xa0);
  if (lVar6 == 0) {
    lVar6 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
    if (lVar7 != 0) goto LAB_02acd318;
    uVar11 = 0;
  }
  else {
    if ((lVar7 == 0) || (*(long *)(lVar7 + 0x10) == 0)) goto LAB_02acd398;
    uVar11 = (**(code **)(lVar6 + 0x18))
                       (*(undefined8 *)(lVar6 + 0x40),
                        *(undefined8 *)(*(long *)(lVar7 + 0x10) + 0x10),
                        *(undefined8 *)(lVar6 + 0x28));
    lVar6 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
LAB_02acd318:
    lVar10 = *(long *)(lVar7 + 0x18);
    if (lVar10 == 0) goto LAB_02acd398;
    uVar8 = *(undefined8 *)(lVar10 + 0x30);
    uVar11 = *(undefined8 *)(lVar10 + 0x38);
    if (*(int *)(*(long *)PTR_DAT_0606e940 + 0xe0) == 0) {
      FUN_028c272c();
    }
    System_Decimal__op_Explicit_4f12ee8(uVar8,uVar11,0);
    uVar11 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetPackageCoefficient_29c6d48
                       (lVar9);
  }
  if (lVar6 != 0) {
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInAppPurchaseStart_2938440
              (lVar6,lVar7,*(undefined4 *)(lVar9 + 0x94),*(undefined8 *)(lVar9 + 0xb8),0);
    return;
  }
LAB_02acd398:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(uVar11);
}

