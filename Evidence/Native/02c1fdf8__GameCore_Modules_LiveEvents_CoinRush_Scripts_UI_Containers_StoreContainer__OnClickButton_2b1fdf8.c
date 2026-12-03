/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Containers.StoreContainer$$OnClickButton
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer__OnClickButton (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Containers.StoreContainer$$OnClickButton
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer__OnClickButton
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer__OnClickButton_2b1fdf8
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 uVar13;
  long *plVar14;
  undefined4 uVar15;
  undefined1 auVar16 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_54;
  
  puVar1 = PTR_DAT_06070fe0;
  if ((bRam000000000646ea65 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a88);
    FUN_028c25b8(PTR_DAT_06077c38);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060740c0);
    bRam000000000646ea65 = 1;
  }
  puVar2 = PTR_DAT_06072a88;
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar1;
  }
                    /* try { // try from 02c1fe70 to 02d1fe97 has its CatchHandler @ 02c1ffdc */
  uVar13 = *(undefined8 *)(*(long *)(lVar6 + 0xb8) + 0x98);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  if (param_1 == (long *)0x0) {
LAB_02c1ffb4:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c1ffb4 to 02d1ffb7 has its CatchHandler @ 02c1ffc8 */
    FUN_028c284c();
  }
  System_Action_object__bool____ctor_37a24bc(uVar7,param_1,*(undefined8 *)(*param_1 + 0x3a0),0);
  lVar6 = System_Delegate__Combine_4ef94a4(uVar13,uVar7,0);
  if (lVar6 == 0) {
    lVar8 = 0;
    plVar14 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x98);
    *plVar14 = 0;
  }
  else {
    uVar7 = *(undefined8 *)puVar2;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 == 0) {
                    /* try { // try from 02c1ffbc to 02d1ffbf has its CatchHandler @ 02c1ffc4 */
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c1ffc0 to 02d1ffeb has its CatchHandler @ 02c1fcd8 */
      FUN_028c2bcc(lVar6,uVar7);
    }
                    /* try { // try from 02c1fecc to 02d1fef3 has its CatchHandler @ 02c1ffd8 */
    plVar14 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x98);
    *plVar14 = lVar8;
    uVar7 = *(undefined8 *)puVar2;
    lVar8 = thunk_FUN_0287a254(lVar6,uVar7);
    if (lVar8 == 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1ffbc with catch @ 02c1ffc4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1ffb4 with catch @ 02c1ffc8
                        */
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1ff0c with catch @ 02c1ffcc
                        */
      FUN_028c2bcc(lVar6,uVar7);
    }
  }
                    /* try { // try from 02c1fefc to 02d1feff has its CatchHandler @ 02c1ffd4 */
  puVar2 = PTR_DAT_06077c38;
  puVar1 = PTR_DAT_060740c0;
                    /* try { // try from 02c1ff0c to 02d1ff17 has its CatchHandler @ 02c1ffcc */
  thunk_FUN_028d9024(plVar14,lVar8);
                    /* try { // try from 02c1ff18 to 02d1ffab has its CatchHandler @ 02c1fcd8 */
  lVar6 = *param_1;
  uVar11 = (ulong)*(ushort *)(lVar6 + 0x12e);
  lVar8 = **(long **)(*(long *)puVar1 + 0xb8);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
        puVar9 = (undefined8 *)(lVar6 + (long)(*piVar12 + 1) * 0x10 + 0x138);
        goto LAB_02c1ff70;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar2,1);
LAB_02c1ff70:
  lVar6 = (*(code *)*puVar9)(param_1,puVar9[1]);
  if ((lVar6 == 0) ||
     (uVar7 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_PlatformID_29c82fc
                        (lVar6,0), lVar8 == 0)) goto LAB_02c1ffb4;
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
  uVar11 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_IsPurchaseInProgress_29cf2b4
                     (lVar8);
  puVar4 = PTR_DAT_06077fe0;
  puVar3 = PTR_DAT_06077fd8;
  puVar2 = PTR_DAT_06077fd0;
  puVar1 = PTR_DAT_0606e950;
  if ((uVar11 & 1) != 0) {
    return;
  }
  *(undefined8 *)(lVar8 + 0x98) = uVar7;
  thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x98),uVar7);
  uVar15 = UnityEngine_Time__get_realtimeSinceStartup_586eb30(0);
  *(undefined4 *)(lVar8 + 0xa0) = uVar15;
  *(undefined4 *)(lVar8 + 0x94) = 0xc;
  lVar6 = FUN_028c269c(*(undefined8 *)puVar2,2);
  uStack_54 = *(undefined4 *)(lVar8 + 0x94);
  uVar13 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_54);
  uStack_70 = 0;
  uStack_68 = 0;
  uVar13 = System_ValueTuple_object__object____ctor_3e0cff8
                     (&uStack_70,*(undefined8 *)puVar4,uVar13,*(undefined8 *)puVar3);
  if (lVar6 == 0) goto LAB_02acd398;
  if (*(int *)(lVar6 + 0x18) == 0) {
LAB_02acd39c:
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  *(undefined8 *)(lVar6 + 0x28) = uStack_68;
  *(undefined8 *)(lVar6 + 0x20) = uStack_70;
  thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x20),0);
  uStack_80 = 0;
  uStack_78 = 0;
  System_ValueTuple_object__object____ctor_3e0cff8(&uStack_80,0,0,*(undefined8 *)puVar3);
  if (*(uint *)(lVar6 + 0x18) < 2) goto LAB_02acd39c;
  *(undefined8 *)(lVar6 + 0x38) = uStack_78;
  *(undefined8 *)(lVar6 + 0x30) = uStack_80;
  thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x30),0);
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__CachePurchaseDetails_29d08b4
            (lVar8,lVar6);
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__SavePurchaseOrigin_29d0a70
            (lVar8,uVar7,*(undefined4 *)(lVar8 + 0x94));
  lVar6 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProduct_29c8318
                    (lVar8,uVar7);
  auVar16 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__BuyProductID_29d0f9c
                      (lVar8,lVar6);
  uVar13 = Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar16._0_8_,auVar16._8_8_,0);
  puVar1 = PTR_DAT_06070fe0;
  lVar5 = *(long *)PTR_DAT_06070fe0;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    uVar13 = FUN_028c272c();
    lVar5 = *(long *)puVar1;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0xa0);
  if (lVar5 == 0) {
    lVar5 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
    if (lVar6 != 0) goto LAB_02acd318;
    uVar13 = 0;
  }
  else {
    if ((lVar6 == 0) || (*(long *)(lVar6 + 0x10) == 0)) goto LAB_02acd398;
    uVar13 = (**(code **)(lVar5 + 0x18))
                       (*(undefined8 *)(lVar5 + 0x40),
                        *(undefined8 *)(*(long *)(lVar6 + 0x10) + 0x10),
                        *(undefined8 *)(lVar5 + 0x28));
    lVar5 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
LAB_02acd318:
    lVar10 = *(long *)(lVar6 + 0x18);
    if (lVar10 == 0) goto LAB_02acd398;
    uVar7 = *(undefined8 *)(lVar10 + 0x30);
    uVar13 = *(undefined8 *)(lVar10 + 0x38);
    if (*(int *)(*(long *)PTR_DAT_0606e940 + 0xe0) == 0) {
      FUN_028c272c();
    }
    System_Decimal__op_Explicit_4f12ee8(uVar7,uVar13,0);
    uVar13 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetPackageCoefficient_29c6d48
                       (lVar8);
  }
  if (lVar5 != 0) {
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInAppPurchaseStart_2938440
              (lVar5,lVar6,*(undefined4 *)(lVar8 + 0x94),*(undefined8 *)(lVar8 + 0xb8),0);
    return;
  }
LAB_02acd398:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(uVar13);
}

