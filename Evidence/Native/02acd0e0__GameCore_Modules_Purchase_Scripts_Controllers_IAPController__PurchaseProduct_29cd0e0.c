/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$PurchaseProduct
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__PurchaseProduct (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_String_o* platformID, int32_t source, System_ValueTuple_string__JObject__o customDetails, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$PurchaseProduct
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__PurchaseProduct
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_String_o*
   platformID, int32_t source, System_ValueTuple_string__JObject__o customDetails, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__PurchaseProduct_29cd0e0
               (long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined8 param_5)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined4 uVar11;
  undefined1 auVar12 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_54;
  
                    /* try { // try from 02acd0e4 to 02bcd163 has its CatchHandler @ 02accdf4 */
  if ((bRam000000000646df6f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e940);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_06077fd0);
    FUN_028c25b8(PTR_DAT_06077fd8);
                    /* try { // try from 02acd164 to 02bcd167 has its CatchHandler @ 02acd194 */
                    /* try { // try from 02acd168 to 02bcd16b has its CatchHandler @ 02acd18c */
                    /* try { // try from 02acd16c to 02bcd16f has its CatchHandler @ 02acd188 */
    FUN_028c25b8(PTR_DAT_06077fe0);
                    /* try { // try from 02acd170 to 02bcd173 has its CatchHandler @ 02accdf4 */
                    /* try { // try from 02acd174 to 02bcd177 has its CatchHandler @ 02acd180 */
    bRam000000000646df6f = 1;
  }
                    /* try { // try from 02acd178 to 02bcd1ab has its CatchHandler @ 02accdf4 */
  uVar6 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_IsPurchaseInProgress_29cf2b4
                    (param_1);
  puVar5 = PTR_DAT_06077fe0;
  puVar4 = PTR_DAT_06077fd8;
  puVar3 = PTR_DAT_06077fd0;
  puVar2 = PTR_DAT_0606e950;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02acd174 with catch @ 02acd180
                        */
  if ((uVar6 & 1) != 0) {
    return;
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02acd0d8 with catch @ 02acd184
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02acd16c with catch @ 02acd188
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02acd168 with catch @ 02acd18c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02acd0b0 with catch @ 02acd190
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02acd164 with catch @ 02acd194
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02acd080 with catch @ 02acd198
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02acd024 with catch @ 02acd19c
                        */
  *(undefined8 *)(param_1 + 0x98) = param_2;
                    /* try { // try from 02acd1ac to 02bcd1af has its CatchHandler @ 02acd1c0 */
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x98),param_2);
  uVar11 = UnityEngine_Time__get_realtimeSinceStartup_586eb30(0);
                    /* catch() { ... } // from try @ 02acd1ac with catch @ 02acd1c0 */
  *(undefined4 *)(param_1 + 0xa0) = uVar11;
  *(undefined4 *)(param_1 + 0x94) = param_3;
  lVar7 = FUN_028c269c(*(undefined8 *)puVar3,2);
  uStack_54 = *(undefined4 *)(param_1 + 0x94);
  uVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_54);
                    /* try { // try from 02acd1f8 to 02bcd21f has its CatchHandler @ 02acd234 */
  uStack_70 = 0;
  uStack_68 = 0;
  uVar8 = System_ValueTuple_object__object____ctor_3e0cff8
                    (&uStack_70,*(undefined8 *)puVar5,uVar8,*(undefined8 *)puVar4);
  if (lVar7 == 0) goto LAB_02acd398;
  if (*(int *)(lVar7 + 0x18) == 0) {
LAB_02acd39c:
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  *(undefined8 *)(lVar7 + 0x28) = uStack_68;
  *(undefined8 *)(lVar7 + 0x20) = uStack_70;
                    /* try { // try from 02acd220 to 02bcd22b has its CatchHandler @ 02accdf4 */
  thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x20),0);
                    /* try { // try from 02acd22c to 02bcd233 has its CatchHandler @ 02acd234 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02acd1f8 with catch @ 02acd234
                       catch(type#2 @ 00000000) { ... } // from try @ 02acd22c with catch @ 02acd234
                        */
  uStack_80 = 0;
  uStack_78 = 0;
  System_ValueTuple_object__object____ctor_3e0cff8(&uStack_80,param_4,param_5,*(undefined8 *)puVar4)
  ;
  if (*(uint *)(lVar7 + 0x18) < 2) goto LAB_02acd39c;
  *(undefined8 *)(lVar7 + 0x38) = uStack_78;
  *(undefined8 *)(lVar7 + 0x30) = uStack_80;
  thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x30),0);
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__CachePurchaseDetails_29d08b4
            (param_1,lVar7);
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__SavePurchaseOrigin_29d0a70
            (param_1,param_2,*(undefined4 *)(param_1 + 0x94));
  lVar7 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProduct_29c8318
                    (param_1,param_2);
  auVar12 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__BuyProductID_29d0f9c
                      (param_1,lVar7);
  uVar8 = Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar12._0_8_,auVar12._8_8_,0);
  puVar2 = PTR_DAT_06070fe0;
  lVar9 = *(long *)PTR_DAT_06070fe0;
  if (*(int *)(lVar9 + 0xe0) == 0) {
    uVar8 = FUN_028c272c();
    lVar9 = *(long *)puVar2;
  }
  lVar9 = *(long *)(*(long *)(lVar9 + 0xb8) + 0xa0);
  if (lVar9 == 0) {
    lVar9 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
    if (lVar7 != 0) goto LAB_02acd318;
    uVar8 = 0;
  }
  else {
    if ((lVar7 == 0) || (*(long *)(lVar7 + 0x10) == 0)) goto LAB_02acd398;
    uVar8 = (**(code **)(lVar9 + 0x18))
                      (*(undefined8 *)(lVar9 + 0x40),*(undefined8 *)(*(long *)(lVar7 + 0x10) + 0x10)
                       ,*(undefined8 *)(lVar9 + 0x28));
    lVar9 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
LAB_02acd318:
    lVar10 = *(long *)(lVar7 + 0x18);
    if (lVar10 == 0) goto LAB_02acd398;
    uVar8 = *(undefined8 *)(lVar10 + 0x30);
    uVar1 = *(undefined8 *)(lVar10 + 0x38);
    if (*(int *)(*(long *)PTR_DAT_0606e940 + 0xe0) == 0) {
      FUN_028c272c();
    }
    System_Decimal__op_Explicit_4f12ee8(uVar8,uVar1,0);
    uVar8 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetPackageCoefficient_29c6d48
                      (param_1);
  }
  if (lVar9 != 0) {
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInAppPurchaseStart_2938440
              (lVar9,lVar7,*(undefined4 *)(param_1 + 0x94),*(undefined8 *)(param_1 + 0xb8),0);
    return;
  }
LAB_02acd398:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(uVar8);
}

