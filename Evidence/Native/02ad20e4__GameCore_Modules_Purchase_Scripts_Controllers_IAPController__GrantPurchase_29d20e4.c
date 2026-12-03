/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$GrantPurchase
System_Collections_Generic_List_InventoryItem__o* _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GrantPurchase (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, _GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* purchasedProduct, System_String_o* platformID, System_String_o* orderID, float packageCoefficient, UnityEngine_Purchasing_Product_o* product, int32_t source, bool silent, _GameCore_Scripts_EventTracking_Services_Models_Parameter_array* details, _GameCore_Modules_Purchase_Scripts_Controllers_RescuePurchase_o* rescuePurchase, System_Collections_Generic_List_InventoryItem__o* contextRewards, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$GrantPurchase
   System_Collections_Generic_List_InventoryItem__o*
   _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GrantPurchase
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this,
   _GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* purchasedProduct, System_String_o*
   platformID, System_String_o* orderID, float packageCoefficient, UnityEngine_Purchasing_Product_o*
   product, int32_t source, bool silent,
   _GameCore_Scripts_EventTracking_Services_Models_Parameter_array* details,
   _GameCore_Modules_Purchase_Scripts_Controllers_RescuePurchase_o* rescuePurchase,
   System_Collections_Generic_List_InventoryItem__o* contextRewards, const MethodInfo* method); */

undefined8
_GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GrantPurchase_29d20e4
          (undefined8 param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
          long param_6,undefined4 param_7,uint param_8,undefined8 param_9,long param_10,
          long param_11)

{
  undefined4 uVar1;
  bool bVar2;
  undefined *puVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  
  if ((bRam000000000646df7a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078250);
    FUN_028c25b8(PTR_DAT_06078150);
    FUN_028c25b8(PTR_DAT_06072a10);
    FUN_028c25b8(PTR_DAT_06075d08);
    FUN_028c25b8(PTR_DAT_060778c0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_0606e380);
    bRam000000000646df7a = 1;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x94);
  *(undefined4 *)(param_2 + 0x94) = param_7;
  if (param_10 == 0) {
    lVar10 = 0;
LAB_02ad2204:
    bVar2 = true;
    lVar7 = lVar10;
LAB_02ad221c:
    lVar10 = 0;
    bVar4 = true;
LAB_02ad2220:
    puVar3 = PTR_DAT_0606d8f8;
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = UnityEngine_Object__op_Implicit_586c418(param_3,0);
    if ((uVar5 & 1) != 0) {
      if ((param_3 == 0) || (*(long *)(param_3 + 0x28) == 0)) goto LAB_02ad2538;
      lVar11 = *(long *)(*(long *)(param_3 + 0x28) + 0x10);
      if (bVar4) goto LAB_02ad2294;
      goto LAB_02ad225c;
    }
    lVar11 = 0;
    if (!bVar4) goto LAB_02ad225c;
LAB_02ad2294:
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = UnityEngine_Object__op_Implicit_586c418(param_3,0);
    lVar6 = 0;
    if ((uVar5 & 1) != 0) {
      if (param_3 == 0) goto LAB_02ad2538;
      lVar6 = *(long *)(param_3 + 0x40);
    }
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = UnityEngine_Object__op_Implicit_586c418(param_3,0);
    if ((uVar5 & 1) != 0) {
      if (param_3 == 0) goto LAB_02ad2538;
      goto LAB_02ad22e8;
    }
    bVar4 = false;
  }
  else {
    lVar10 = *(long *)(param_10 + 0x38);
    if (lVar10 == 0) goto LAB_02ad2204;
    uVar5 = _GameCore_Modules_Purchase_Scripts_Controllers_PurchaseOrigin__get_HasProductContent_29da07c
                      (lVar10,0);
    lVar7 = lVar10;
    if ((uVar5 & 1) == 0) {
      bVar2 = false;
      goto LAB_02ad221c;
    }
    lVar11 = *(long *)(lVar10 + 0x38);
    bVar4 = false;
    bVar2 = false;
    if (lVar11 == 0) goto LAB_02ad2220;
LAB_02ad225c:
    uVar8 = *(undefined8 *)(lVar10 + 0x40);
    if (*(int *)(*(long *)PTR_DAT_06075d08 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar6 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetKnownItems_29d253c
                      (uVar8);
    param_3 = lVar10;
LAB_02ad22e8:
    bVar4 = *(char *)(param_3 + 0x48) != '\0';
  }
  plVar9 = (long *)(param_2 + 0x88);
  *plVar9 = 0;
  thunk_FUN_028d9024(plVar9,0);
  if ((lVar6 != 0) && (0 < *(int *)(lVar6 + 0x18))) {
    _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_object__315501c
              (lVar6,200,param_8 & 1,1,*(undefined8 *)PTR_DAT_06072a10);
    *plVar9 = lVar6;
    thunk_FUN_028d9024(plVar9,lVar6);
  }
  if ((param_11 != 0) && (0 < *(int *)(param_11 + 0x18))) {
    _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_object__315501c
              (param_11,200,param_8 & 1,1,*(undefined8 *)PTR_DAT_06072a10);
    lVar10 = 0;
    if (*plVar9 != 0) {
      uVar8 = System_Linq_Enumerable__Concat_object__312648c
                        (*plVar9,param_11,*(undefined8 *)PTR_DAT_06078250);
      lVar10 = System_Linq_Enumerable__ToList_object__313bd34(uVar8,*(undefined8 *)PTR_DAT_06078150)
      ;
    }
    if (lVar10 != 0) {
      param_11 = lVar10;
    }
    *plVar9 = param_11;
    thunk_FUN_028d9024(plVar9);
  }
  puVar3 = PTR_DAT_06070fe0;
  uVar5 = System_String__IsNullOrEmpty_4d38190(lVar11,0);
  if ((uVar5 & 1) == 0) {
    _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__UpdateInAppPurchaseData_29d264c
              (param_1,param_2,lVar11,param_4,param_5);
  }
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__CheckIfProductContainsNoAds_29d2800
            (param_2,bVar4);
  lVar10 = *(long *)puVar3;
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar10 = *(long *)puVar3;
  }
  lVar11 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x98);
  if (lVar11 != 0) {
    (**(code **)(lVar11 + 0x18))
              (*(undefined8 *)(lVar11 + 0x40),param_4,1,*(undefined8 *)(lVar11 + 0x28));
    lVar10 = *(long *)puVar3;
  }
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar10 = *(long *)puVar3;
  }
  lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 200);
  if (lVar10 != 0) {
    (**(code **)(lVar10 + 0x18))(*(undefined8 *)(lVar10 + 0x40),*(undefined8 *)(lVar10 + 0x28));
  }
  if (param_10 == 0) {
    if (param_6 == 0) goto LAB_02ad2508;
    lVar10 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
    if (lVar10 == 0) goto LAB_02ad2538;
    uVar8 = 0;
    lVar7 = 0;
  }
  else {
    lVar10 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
    if (bVar2) {
      lVar11 = 0;
    }
    else {
      param_7 = *(undefined4 *)(lVar7 + 0x10);
      lVar11 = *(long *)(lVar7 + 0x18);
    }
    if (lVar10 == 0) {
LAB_02ad2538:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar8 = 1;
    lVar7 = *(long *)PTR_DAT_0606e380;
    if (lVar11 != 0) {
      lVar7 = lVar11;
    }
  }
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInAppPurchaseComplete_29388b4
            (param_1,lVar10,param_4,param_6,param_7,uVar8,lVar7,param_9,0);
LAB_02ad2508:
  *(undefined4 *)(param_2 + 0x94) = uVar1;
  return *(undefined8 *)(param_2 + 0x88);
}

