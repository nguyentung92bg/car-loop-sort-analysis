/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Debug.FetchButton$$Purchase
void _GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton__Purchase (_GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Debug.FetchButton$$Purchase
   void _GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton__Purchase
   (_GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton__Purchase_29cce4c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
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
  
  puVar1 = PTR_DAT_0606d950;
  if ((bRam000000000646df4d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a88);
    FUN_028c25b8(PTR_DAT_0606d950);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06077fb8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060740c0);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06077fc0);
    FUN_028c25b8(PTR_DAT_06077fc8);
    bRam000000000646df4d = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar5 = UnityEngine_Application__get_internetReachability_582fb30(0);
  puVar1 = PTR_DAT_060740c0;
  if (iVar5 == 0) {
LAB_02accfd4:
    lVar11 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
    if (lVar11 == 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)PTR_DAT_06077fc8,*(undefined8 *)PTR_DAT_06077fc0,0);
                    /* try { // try from 02acd024 to 02bcd04b has its CatchHandler @ 02acd19c */
                    /* WARNING: Could not recover jumptable at 0x02acd048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar11 + 0x18))
              (*(undefined8 *)(lVar11 + 0x40),uVar6,*(undefined8 *)(lVar11 + 0x28));
    return;
  }
  lVar11 = **(long **)(*(long *)PTR_DAT_060740c0 + 0xb8);
  uVar6 = _GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton__get_ProductInfo_29cc744
                    (param_1);
  if (lVar11 == 0) {
LAB_02acd0c4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar7 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsProductFetched_29c8204
                    (lVar11,uVar6);
  puVar2 = PTR_DAT_06070fe0;
  if ((uVar7 & 1) == 0) goto LAB_02accfd4;
  lVar11 = *(long *)PTR_DAT_06070fe0;
  if (*(int *)(lVar11 + 0xe0) == 0) {
    FUN_028c272c();
    lVar11 = *(long *)puVar2;
  }
  puVar3 = PTR_DAT_06072a88;
  uVar12 = *(undefined8 *)(*(long *)(lVar11 + 0xb8) + 0x98);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072a88);
  System_Action_object__bool____ctor_37a24bc(uVar6,param_1,*(undefined8 *)PTR_DAT_06077fb8,0);
  lVar11 = System_Delegate__Combine_4ef94a4(uVar12,uVar6,0);
  if (lVar11 == 0) {
    lVar8 = 0;
    plVar13 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x98);
    *plVar13 = 0;
  }
  else {
    uVar6 = *(undefined8 *)puVar3;
    lVar8 = thunk_FUN_0287a254(lVar11,uVar6);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar11,uVar6);
    }
    plVar13 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x98);
    *plVar13 = lVar8;
    uVar6 = *(undefined8 *)puVar3;
    lVar8 = thunk_FUN_0287a254(lVar11,uVar6);
    if (lVar8 == 0) {
                    /* try { // try from 02acd0d8 to 02bcd0e3 has its CatchHandler @ 02acd184 */
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar11,uVar6);
    }
  }
  thunk_FUN_028d9024(plVar13,lVar8);
                    /* try { // try from 02acd080 to 02bcd0a7 has its CatchHandler @ 02acd198 */
  lVar8 = **(long **)(*(long *)puVar1 + 0xb8);
  lVar11 = _GameCore_Modules_Purchase_Scripts_Store_Debug_FetchButton__get_ProductInfo_29cc744
                     (param_1);
  if (((lVar11 == 0) || (*(long *)(lVar11 + 0x28) == 0)) || (lVar8 == 0)) goto LAB_02acd0c4;
  uVar6 = *(undefined8 *)(*(long *)(lVar11 + 0x28) + 0x18);
                    /* try { // try from 02acd0b0 to 02bcd0b7 has its CatchHandler @ 02acd190 */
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
  uVar7 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_IsPurchaseInProgress_29cf2b4
                    (lVar8);
  puVar4 = PTR_DAT_06077fe0;
  puVar3 = PTR_DAT_06077fd8;
  puVar2 = PTR_DAT_06077fd0;
  puVar1 = PTR_DAT_0606e950;
  if ((uVar7 & 1) != 0) {
    return;
  }
  *(undefined8 *)(lVar8 + 0x98) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x98),uVar6);
  uVar14 = UnityEngine_Time__get_realtimeSinceStartup_586eb30(0);
  *(undefined4 *)(lVar8 + 0xa0) = uVar14;
  *(undefined4 *)(lVar8 + 0x94) = 1;
  lVar11 = FUN_028c269c(*(undefined8 *)puVar2,2);
  uStack_54 = *(undefined4 *)(lVar8 + 0x94);
  uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_54);
  uStack_70 = 0;
  uStack_68 = 0;
  uVar12 = System_ValueTuple_object__object____ctor_3e0cff8
                     (&uStack_70,*(undefined8 *)puVar4,uVar12,*(undefined8 *)puVar3);
  if (lVar11 == 0) goto LAB_02acd398;
  if (*(int *)(lVar11 + 0x18) == 0) {
LAB_02acd39c:
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  *(undefined8 *)(lVar11 + 0x28) = uStack_68;
  *(undefined8 *)(lVar11 + 0x20) = uStack_70;
  thunk_FUN_028d9024((undefined8 *)(lVar11 + 0x20),0);
  uStack_80 = 0;
  uStack_78 = 0;
  System_ValueTuple_object__object____ctor_3e0cff8(&uStack_80,0,0,*(undefined8 *)puVar3);
  if (*(uint *)(lVar11 + 0x18) < 2) goto LAB_02acd39c;
  *(undefined8 *)(lVar11 + 0x38) = uStack_78;
  *(undefined8 *)(lVar11 + 0x30) = uStack_80;
  thunk_FUN_028d9024((undefined8 *)(lVar11 + 0x30),0);
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__CachePurchaseDetails_29d08b4
            (lVar8,lVar11);
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__SavePurchaseOrigin_29d0a70
            (lVar8,uVar6,*(undefined4 *)(lVar8 + 0x94));
  lVar11 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProduct_29c8318
                     (lVar8,uVar6);
  auVar15 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__BuyProductID_29d0f9c
                      (lVar8,lVar11);
  uVar12 = Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar15._0_8_,auVar15._8_8_,0);
  puVar1 = PTR_DAT_06070fe0;
  lVar9 = *(long *)PTR_DAT_06070fe0;
  if (*(int *)(lVar9 + 0xe0) == 0) {
    uVar12 = FUN_028c272c();
    lVar9 = *(long *)puVar1;
  }
  lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0xa0);
  if (lVar9 == 0) {
    lVar9 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
    if (lVar11 != 0) goto LAB_02acd318;
    uVar12 = 0;
  }
  else {
    if ((lVar11 == 0) || (*(long *)(lVar11 + 0x10) == 0)) goto LAB_02acd398;
    uVar12 = (**(code **)(lVar9 + 0x18))
                       (*(undefined8 *)(lVar9 + 0x40),
                        *(undefined8 *)(*(long *)(lVar11 + 0x10) + 0x10),
                        *(undefined8 *)(lVar9 + 0x28));
    lVar9 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
LAB_02acd318:
    lVar10 = *(long *)(lVar11 + 0x18);
    if (lVar10 == 0) goto LAB_02acd398;
    uVar6 = *(undefined8 *)(lVar10 + 0x30);
    uVar12 = *(undefined8 *)(lVar10 + 0x38);
    if (*(int *)(*(long *)PTR_DAT_0606e940 + 0xe0) == 0) {
      FUN_028c272c();
    }
    System_Decimal__op_Explicit_4f12ee8(uVar6,uVar12,0);
    uVar12 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetPackageCoefficient_29c6d48
                       (lVar8);
  }
  if (lVar9 != 0) {
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInAppPurchaseStart_2938440
              (lVar9,lVar11,*(undefined4 *)(lVar8 + 0x94),*(undefined8 *)(lVar8 + 0xb8),0);
    return;
  }
LAB_02acd398:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(uVar12);
}

