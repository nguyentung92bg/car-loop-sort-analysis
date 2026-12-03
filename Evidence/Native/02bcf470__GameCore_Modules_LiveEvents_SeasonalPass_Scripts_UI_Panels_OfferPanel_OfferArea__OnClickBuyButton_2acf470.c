/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.OfferArea$$OnClickBuyButton
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__OnClickBuyButton (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.OfferArea$$OnClickBuyButton
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__OnClickBuyButton
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__OnClickBuyButton_2acf470
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  undefined4 uVar14;
  undefined1 auVar15 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_54;
  
  puVar1 = PTR_DAT_06070fe0;
  if ((bRam000000000646e7b4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a88);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060740c0);
    bRam000000000646e7b4 = 1;
  }
  puVar2 = PTR_DAT_06072a88;
  lVar8 = *(long *)puVar1;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar1;
  }
  uVar12 = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x98);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  if (param_1 == (long *)0x0) {
LAB_02bcf5dc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Action_object__bool____ctor_37a24bc(uVar9,param_1,*(undefined8 *)(*param_1 + 0x290),0);
                    /* try { // try from 02bcf508 to 02ccf61b has its CatchHandler @ 02bcf508
                       catch() { ... } // from try @ 02bcf508 with catch @ 02bcf508
                       catch() { ... } // from try @ 02bcf640 with catch @ 02bcf508
                       catch() { ... } // from try @ 02bcf69c with catch @ 02bcf508
                       catch() { ... } // from try @ 02bcf6cc with catch @ 02bcf508
                       catch() { ... } // from try @ 02bcf6fc with catch @ 02bcf508
                       catch() { ... } // from try @ 02bcf734 with catch @ 02bcf508
                       catch() { ... } // from try @ 02bcf750 with catch @ 02bcf508
                       catch() { ... } // from try @ 02bcf790 with catch @ 02bcf508 */
  lVar8 = System_Delegate__Combine_4ef94a4(uVar12,uVar9,0);
  if (lVar8 == 0) {
    lVar10 = 0;
    plVar13 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x98);
    *plVar13 = 0;
  }
  else {
    uVar9 = *(undefined8 *)puVar2;
    lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar9);
    }
    plVar13 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x98);
    *plVar13 = lVar10;
    uVar9 = *(undefined8 *)puVar2;
    lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar9);
    }
  }
  puVar1 = PTR_DAT_060740c0;
  thunk_FUN_028d9024(plVar13,lVar10);
  lVar10 = **(long **)(*(long *)puVar1 + 0xb8);
  lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__get_ProductInfo_2aced88
                    (param_1);
  if (lVar8 == 0) goto LAB_02bcf5dc;
  uVar9 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_PlatformID_29c82fc(lVar8,0);
  uVar5 = (**(code **)(*param_1 + 0x248))(param_1,*(undefined8 *)(*param_1 + 0x250));
  if (lVar10 == 0) goto LAB_02bcf5dc;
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
                    (lVar10);
  puVar4 = PTR_DAT_06077fe0;
  puVar3 = PTR_DAT_06077fd8;
  puVar2 = PTR_DAT_06077fd0;
  puVar1 = PTR_DAT_0606e950;
  if ((uVar6 & 1) != 0) {
    return;
  }
  *(undefined8 *)(lVar10 + 0x98) = uVar9;
  thunk_FUN_028d9024((undefined8 *)(lVar10 + 0x98),uVar9);
  uVar14 = UnityEngine_Time__get_realtimeSinceStartup_586eb30(0);
  *(undefined4 *)(lVar10 + 0xa0) = uVar14;
  *(undefined4 *)(lVar10 + 0x94) = uVar5;
  lVar8 = FUN_028c269c(*(undefined8 *)puVar2,2);
  uStack_54 = *(undefined4 *)(lVar10 + 0x94);
  uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_54);
  uStack_70 = 0;
  uStack_68 = 0;
  uVar12 = System_ValueTuple_object__object____ctor_3e0cff8
                     (&uStack_70,*(undefined8 *)puVar4,uVar12,*(undefined8 *)puVar3);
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
            (lVar10,lVar8);
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__SavePurchaseOrigin_29d0a70
            (lVar10,uVar9,*(undefined4 *)(lVar10 + 0x94));
  lVar8 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProduct_29c8318
                    (lVar10,uVar9);
  auVar15 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__BuyProductID_29d0f9c
                      (lVar10,lVar8);
  uVar12 = Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar15._0_8_,auVar15._8_8_,0);
  puVar1 = PTR_DAT_06070fe0;
  lVar7 = *(long *)PTR_DAT_06070fe0;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    uVar12 = FUN_028c272c();
    lVar7 = *(long *)puVar1;
  }
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0xa0);
  if (lVar7 == 0) {
    lVar7 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
    if (lVar8 != 0) goto LAB_02acd318;
    uVar12 = 0;
  }
  else {
    if ((lVar8 == 0) || (*(long *)(lVar8 + 0x10) == 0)) goto LAB_02acd398;
    uVar12 = (**(code **)(lVar7 + 0x18))
                       (*(undefined8 *)(lVar7 + 0x40),
                        *(undefined8 *)(*(long *)(lVar8 + 0x10) + 0x10),
                        *(undefined8 *)(lVar7 + 0x28));
    lVar7 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
LAB_02acd318:
    lVar11 = *(long *)(lVar8 + 0x18);
    if (lVar11 == 0) goto LAB_02acd398;
    uVar9 = *(undefined8 *)(lVar11 + 0x30);
    uVar12 = *(undefined8 *)(lVar11 + 0x38);
    if (*(int *)(*(long *)PTR_DAT_0606e940 + 0xe0) == 0) {
      FUN_028c272c();
    }
    System_Decimal__op_Explicit_4f12ee8(uVar9,uVar12,0);
    uVar12 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetPackageCoefficient_29c6d48
                       (lVar10);
  }
  if (lVar7 != 0) {
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInAppPurchaseStart_2938440
              (lVar7,lVar8,*(undefined4 *)(lVar10 + 0x94),*(undefined8 *)(lVar10 + 0xb8),0);
    return;
  }
LAB_02acd398:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(uVar12);
}

