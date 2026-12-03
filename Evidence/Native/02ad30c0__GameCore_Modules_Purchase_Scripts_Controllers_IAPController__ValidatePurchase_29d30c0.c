/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$ValidatePurchase
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__ValidatePurchase (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, UnityEngine_Purchasing_PurchaseEventArgs_o* args, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$ValidatePurchase
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__ValidatePurchase
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this,
   UnityEngine_Purchasing_PurchaseEventArgs_o* args, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__ValidatePurchase_29d30c0
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  
  puVar1 = PTR_DAT_060782b8;
  if ((bRam000000000646df7f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a28);
    FUN_028c25b8(PTR_DAT_060782c0);
    FUN_028c25b8(PTR_DAT_0606e940);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_060782c8);
    FUN_028c25b8(PTR_DAT_060782b8);
    FUN_028c25b8(PTR_DAT_060782d0);
    bRam000000000646df7f = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar8 = (long *)(lVar2 + 0x10);
  *plVar8 = *(long *)(param_2 + 0x10);
  thunk_FUN_028d9024(plVar8);
  if (*plVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = *(long *)(*plVar8 + 0x10);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProductInfoWithPlatformID_29cf36c
                    (param_1,*(undefined8 *)(lVar6 + 0x10));
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060782c0);
  ElephantSDK_IapVerifyRequest_Builder___ctor_2ddb028(lVar3,0);
  if (*plVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar7 = *(long *)(*plVar8 + 0x18);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = *(undefined8 *)(lVar7 + 0x30);
  uVar5 = *(undefined8 *)(lVar7 + 0x38);
  if (*(int *)(*(long *)PTR_DAT_0606e940 + 0xe0) == 0) {
    FUN_028c272c();
  }
  System_Decimal__op_Explicit_4f12ee8(uVar4,uVar5,0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = ElephantSDK_IapVerifyRequest_Builder__LocalPrice_2ddae9c(lVar3,0);
  if (*plVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar7 = *(long *)(*plVar8 + 0x18);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = ElephantSDK_IapVerifyRequest_Builder__LocalCurrency_2ddaea4
                    (lVar3,*(undefined8 *)(lVar7 + 0x28),0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = ElephantSDK_IapVerifyRequest_Builder__Price_2ddaec0(*(undefined4 *)(lVar6 + 0x4c),lVar3,0)
  ;
  if (*plVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = ElephantSDK_IapVerifyRequest_Builder__Receipt_2ddaec8
                    (lVar6,*(undefined8 *)(*plVar8 + 0x40),0);
  if (*plVar8 != 0) {
    lVar3 = *(long *)(*plVar8 + 0x10);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar6 = ElephantSDK_IapVerifyRequest_Builder__ProductId_2ddaee4
                      (lVar6,*(undefined8 *)(lVar3 + 0x10),0);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar6 = ElephantSDK_IapVerifyRequest_Builder__Source_2ddaf00
                      (lVar6,*(undefined8 *)PTR_DAT_060782d0,0);
    if (lVar6 != 0) {
      uVar4 = ElephantSDK_IapVerifyRequest_Builder__Build_2ddaf38(lVar6,0);
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072a28);
      System_Action_bool____ctor_36874f8(uVar5,lVar2,*(undefined8 *)PTR_DAT_060782c8,0);
      if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
        FUN_028c272c();
      }
      ElephantSDK_Elephant__VerifyPurchase_2ddf810(uVar4,uVar5,0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

