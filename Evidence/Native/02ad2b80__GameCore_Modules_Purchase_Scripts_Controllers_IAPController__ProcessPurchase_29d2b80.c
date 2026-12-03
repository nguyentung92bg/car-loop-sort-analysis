/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$ProcessPurchase
int32_t _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__ProcessPurchase (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, UnityEngine_Purchasing_PurchaseEventArgs_o* args, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$ProcessPurchase
   int32_t _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__ProcessPurchase
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this,
   UnityEngine_Purchasing_PurchaseEventArgs_o* args, const MethodInfo* method); */

undefined8
_GameCore_Modules_Purchase_Scripts_Controllers_IAPController__ProcessPurchase_29d2b80
          (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  bool bVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  
  if ((bRam000000000646df7e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078278);
    FUN_028c25b8(PTR_DAT_0606d950);
    FUN_028c25b8(PTR_DAT_06078280);
    FUN_028c25b8(PTR_DAT_0606e940);
    FUN_028c25b8(PTR_DAT_06078288);
    FUN_028c25b8(PTR_DAT_06075d08);
    bRam000000000646df7e = 1;
  }
  puVar1 = PTR_DAT_06078288;
  if (((param_2 != 0) && (lVar10 = *(long *)(param_2 + 0x10), lVar10 != 0)) &&
     (*(long *)(lVar10 + 0x10) != 0)) {
    uVar11 = *(undefined8 *)(*(long *)(lVar10 + 0x10) + 0x10);
    puVar12 = (undefined8 *)(param_1 + 0x98);
    uVar3 = System_String__op_Equality_4d37bc0(uVar11,*puVar12,0);
    if ((uVar3 & 1) != 0) {
      *puVar12 = 0;
      thunk_FUN_028d9024(puVar12,0);
    }
    puVar2 = PTR_DAT_06078278;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar1 = PTR_DAT_0606d950;
    uVar4 = UnityEngine_Purchasing_Security_GooglePlayTangle__Data_2c7cf94(0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    puVar2 = PTR_DAT_06078280;
    uVar5 = UnityEngine_Purchasing_Security_AppleTangle__Data_2c7cdec(0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar6 = UnityEngine_Application__get_identifier_582f7b0(0);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    UnityEngine_Purchasing_Security_CrossPlatformValidator___ctor_58e2e64(lVar7,uVar4,uVar5,uVar6,0)
    ;
    if (*(long *)(param_2 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    UnityEngine_Purchasing_Security_CrossPlatformValidator__Validate_58e30cc
              (lVar7,*(undefined8 *)(*(long *)(param_2 + 0x10) + 0x40),0);
    puVar1 = PTR_DAT_06075d08;
    *(long *)(param_1 + 0x80) = param_2;
    thunk_FUN_028d9024((long *)(param_1 + 0x80),param_2);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetOrderID_29d2a7c(lVar10)
    ;
    uVar5 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProductInfoWithPlatformID_29cf36c
                      (param_1,uVar11);
    uVar8 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsRestoredEntitlement_29d29bc
                      (param_1,lVar10,uVar3 & 1);
    if ((uVar8 & 1) == 0) {
      uVar8 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__IsOrderAlreadyProcessed_29d2f64
                        (uVar8,uVar4);
      if ((uVar8 & 1) == 0) {
        lVar7 = *(long *)(lVar10 + 0x18);
        if (lVar7 == 0) goto LAB_02ad2f2c;
        uVar6 = *(undefined8 *)(lVar7 + 0x30);
        uVar13 = *(undefined8 *)(lVar7 + 0x38);
        if (*(int *)(*(long *)PTR_DAT_0606e940 + 0xe0) == 0) {
          FUN_028c272c();
        }
        System_Decimal__op_Explicit_4f12ee8(uVar6,uVar13,0);
        uVar13 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetPackageCoefficient_29c6d48
                           (param_1);
        uVar6 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__ValidatePurchase_29d30c0
                          (param_1,param_2);
        if ((uVar3 & 1) == 0) {
          _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__EnqueueRescuePurchase_29d3520
                    (uVar13,param_1,uVar11,uVar4);
        }
        else {
          _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__TakePurchaseOrigin_29d17d4
                    (uVar6,uVar11);
          lVar7 = *(long *)(param_1 + 0xb8);
          if (lVar7 == 0) {
            bVar9 = false;
          }
          else {
            bVar9 = 0 < *(int *)(lVar7 + 0x18);
          }
          _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GrantPurchase_29d20e4
                    (uVar13,param_1,uVar5,uVar11,uVar4,lVar10,*(undefined4 *)(param_1 + 0x94),bVar9,
                     lVar7,0,0);
        }
      }
      else if ((uVar3 & 1) != 0) {
        if (*(long *)(param_1 + 0x38) == 0) goto LAB_02ad2f2c;
        _GameCore_Modules_Purchase_Scripts_UI_PaymentAnimation__SetAnimationState_29bcdb4
                  (*(long *)(param_1 + 0x38),0);
      }
    }
    else {
      _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__ApplyRestoredEntitlement_29d289c
                (param_1,uVar5,uVar11);
    }
    *(undefined4 *)(param_1 + 0x94) = 0;
    return 0;
  }
LAB_02ad2f2c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

