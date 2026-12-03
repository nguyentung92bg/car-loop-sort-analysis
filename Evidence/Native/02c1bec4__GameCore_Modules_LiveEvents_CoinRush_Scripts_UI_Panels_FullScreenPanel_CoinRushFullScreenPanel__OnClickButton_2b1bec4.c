/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$OnClickButton
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__OnClickButton (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$OnClickButton
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__OnClickButton
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__OnClickButton_2b1bec4
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined4 uVar12;
  undefined1 auVar13 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_54;
  
  puVar1 = PTR_DAT_060740c0;
  if ((bRam000000000646ea53 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060740c0);
    bRam000000000646ea53 = 1;
  }
  lVar11 = **(long **)(*(long *)puVar1 + 0xb8);
  lVar8 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_ProductInfo_2b1a6e0
                    (param_1);
  if ((lVar8 == 0) ||
     (uVar9 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_PlatformID_29c82fc
                        (lVar8,0), lVar11 == 0)) {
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
                    (lVar11);
  puVar4 = PTR_DAT_06077fe0;
  puVar3 = PTR_DAT_06077fd8;
  puVar2 = PTR_DAT_06077fd0;
  puVar1 = PTR_DAT_0606e950;
  if ((uVar5 & 1) != 0) {
    return;
  }
  *(undefined8 *)(lVar11 + 0x98) = uVar9;
  thunk_FUN_028d9024((undefined8 *)(lVar11 + 0x98),uVar9);
  uVar12 = UnityEngine_Time__get_realtimeSinceStartup_586eb30(0);
  *(undefined4 *)(lVar11 + 0xa0) = uVar12;
  *(undefined4 *)(lVar11 + 0x94) = 0xb;
  lVar8 = FUN_028c269c(*(undefined8 *)puVar2,2);
  uStack_54 = *(undefined4 *)(lVar11 + 0x94);
  uVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_54);
  uStack_70 = 0;
  uStack_68 = 0;
  uVar6 = System_ValueTuple_object__object____ctor_3e0cff8
                    (&uStack_70,*(undefined8 *)puVar4,uVar6,*(undefined8 *)puVar3);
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
            (lVar11,lVar8);
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__SavePurchaseOrigin_29d0a70
            (lVar11,uVar9,*(undefined4 *)(lVar11 + 0x94));
  lVar8 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProduct_29c8318
                    (lVar11,uVar9);
  auVar13 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__BuyProductID_29d0f9c
                      (lVar11,lVar8);
  uVar6 = Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar13._0_8_,auVar13._8_8_,0);
  puVar1 = PTR_DAT_06070fe0;
  lVar7 = *(long *)PTR_DAT_06070fe0;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    uVar6 = FUN_028c272c();
    lVar7 = *(long *)puVar1;
  }
  lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0xa0);
  if (lVar7 == 0) {
    lVar7 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
    if (lVar8 != 0) goto LAB_02acd318;
    uVar6 = 0;
  }
  else {
    if ((lVar8 == 0) || (*(long *)(lVar8 + 0x10) == 0)) goto LAB_02acd398;
    uVar6 = (**(code **)(lVar7 + 0x18))
                      (*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)(*(long *)(lVar8 + 0x10) + 0x10)
                       ,*(undefined8 *)(lVar7 + 0x28));
    lVar7 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
LAB_02acd318:
    lVar10 = *(long *)(lVar8 + 0x18);
    if (lVar10 == 0) goto LAB_02acd398;
    uVar9 = *(undefined8 *)(lVar10 + 0x30);
    uVar6 = *(undefined8 *)(lVar10 + 0x38);
    if (*(int *)(*(long *)PTR_DAT_0606e940 + 0xe0) == 0) {
      FUN_028c272c();
    }
    System_Decimal__op_Explicit_4f12ee8(uVar9,uVar6,0);
    uVar6 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetPackageCoefficient_29c6d48
                      (lVar11);
  }
  if (lVar7 != 0) {
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInAppPurchaseStart_2938440
              (lVar7,lVar8,*(undefined4 *)(lVar11 + 0x94),*(undefined8 *)(lVar11 + 0xb8),0);
    return;
  }
LAB_02acd398:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(uVar6);
}

