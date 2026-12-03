/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogInAppPurchaseFail
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInAppPurchaseFail (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, UnityEngine_Purchasing_Product_o* product, float coefficient, int32_t source, int32_t reason, _GameCore_Scripts_EventTracking_Services_Models_Parameter_array* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogInAppPurchaseFail
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInAppPurchaseFail
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this,
   UnityEngine_Purchasing_Product_o* product, float coefficient, int32_t source, int32_t reason,
   _GameCore_Scripts_EventTracking_Services_Models_Parameter_array* parameters, const MethodInfo*
   method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInAppPurchaseFail_2938fd4
               (undefined8 param_1,undefined8 param_2,long param_3,undefined4 param_4,int param_5,
               long param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_6c;
  long lStack_68;
  
  puVar1 = PTR_DAT_06073c58;
  lStack_68 = param_6;
  if ((bRam000000000646d9b1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073ca0);
    FUN_028c25b8(PTR_DAT_06074128);
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_060740c0);
    FUN_028c25b8(PTR_DAT_06074130 /* "reason" */);
    FUN_028c25b8(PTR_DAT_060740c8 /* "Purchase" */);
    FUN_028c25b8(PTR_DAT_06073ed0 /* "originalLevel" */);
    FUN_028c25b8(PTR_DAT_06074138 /* "Other" */);
    FUN_028c25b8(PTR_DAT_06074140 /* "UserCancelled" */);
    FUN_028c25b8(PTR_DAT_06073d30 /* "source" */);
    FUN_028c25b8(PTR_DAT_060740d8 /* "item_name" */);
    FUN_028c25b8(PTR_DAT_06074148 /* "iap_item_failed" */);
    FUN_028c25b8(PTR_DAT_06073ef0 /* "level" */);
    FUN_028c25b8(PTR_DAT_060740e0 /* "Pack" */);
    FUN_028c25b8(PTR_DAT_06074150 /* "InAppPurchaseFail" */);
    bRam000000000646d9b1 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  iVar3 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  iVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  uVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                    (param_2);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  puVar1 = PTR_DAT_06073130;
  lVar6 = *(long *)PTR_DAT_06073130;
  puVar10 = (undefined8 *)PTR_DAT_06074140 /* "UserCancelled" */;
  if (param_5 != 4) {
    puVar10 = (undefined8 *)PTR_DAT_06074138 /* "Other" */;
  }
  uVar12 = *puVar10;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar1;
  }
  uVar13 = **(undefined8 **)(lVar6 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
  }
  uVar7 = UnityEngine_Object__op_Implicit_586c418(uVar13,0);
  if ((uVar7 & 1) != 0) {
    lVar6 = ElephantSDK_Params__New_2dd9498(0);
    if ((((param_3 == 0) || (*(long *)(param_3 + 0x10) == 0)) ||
        (**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) == 0)) ||
       ((lVar8 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProductInfoWithPlatformID_29cf36c
                           (**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8),
                            *(undefined8 *)(*(long *)(param_3 + 0x10) + 0x10),0), lVar8 == 0 ||
        (uVar13 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_UniversalID_29bb26c
                            (lVar8,0), lVar6 == 0)))) goto LAB_02a3961c;
    uVar13 = ElephantSDK_Params__Set_2dd97e4(lVar6,*(undefined8 *)PTR_DAT_060740d8 /* "item_name" */,uVar13,0);
    uVar13 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetPurchaseSourceString_2938334
                       (uVar13,param_4);
    ElephantSDK_Params__Set_2dd97e4(lVar6,*(undefined8 *)PTR_DAT_06073d30 /* "source" */,uVar13,0);
    ElephantSDK_Params__Set_2dd97e4(lVar6,*(undefined8 *)PTR_DAT_06074130 /* "reason" */,uVar12,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
              (param_2,lVar6);
    if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
      FUN_028c272c();
    }
    ElephantSDK_Elephant__Event_2dd961c(*(undefined8 *)PTR_DAT_06074148 /* "iap_item_failed" */,iVar3,lVar6,uVar5,0);
  }
  plVar9 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,5);
  if (((param_3 != 0) && (*(long *)(param_3 + 0x10) != 0)) &&
     ((**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) != 0 &&
      (lVar6 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProductInfoWithPlatformID_29cf36c
                         (**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8),
                          *(undefined8 *)(*(long *)(param_3 + 0x10) + 0x10),0), lVar6 != 0)))) {
    uVar5 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_UniversalID_29bb26c
                      (lVar6,0);
    puVar1 = PTR_DAT_06073c70;
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
    Firebase_Analytics_Parameter___ctor_2ecd908(lVar6,*(undefined8 *)PTR_DAT_060740d8 /* "item_name" */,uVar5,0);
    if (plVar9 != (long *)0x0) {
      if ((lVar6 != 0) &&
         (lVar8 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar9 + 0x40)), lVar8 == 0)) {
LAB_02a39624:
        uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar5,0);
      }
      if ((int)plVar9[3] != 0) {
        plVar9[4] = lVar6;
        thunk_FUN_028d9024(plVar9 + 4,lVar6);
        lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
        Firebase_Analytics_Parameter___ctor_2ecd94c
                  (lVar6,*(undefined8 *)PTR_DAT_06073ef0 /* "level" */,(long)iVar3,0);
        if ((lVar6 != 0) &&
           (lVar8 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar9 + 0x40)), lVar8 == 0))
        goto LAB_02a39624;
        if (1 < *(uint *)(plVar9 + 3)) {
          plVar9[5] = lVar6;
          thunk_FUN_028d9024(plVar9 + 5,lVar6);
          lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
          Firebase_Analytics_Parameter___ctor_2ecd94c
                    (lVar6,*(undefined8 *)PTR_DAT_06073ed0 /* "originalLevel" */,(long)iVar4,0);
          if ((lVar6 != 0) &&
             (lVar8 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar9 + 0x40)), lVar8 == 0))
          goto LAB_02a39624;
          if (2 < *(uint *)(plVar9 + 3)) {
            plVar9[6] = lVar6;
            thunk_FUN_028d9024(plVar9 + 6,lVar6);
            lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
            puVar2 = PTR_DAT_06074130 /* "reason" */;
            Firebase_Analytics_Parameter___ctor_2ecd908
                      (lVar6,*(undefined8 *)PTR_DAT_06074130 /* "reason" */,uVar12,0);
            if ((lVar6 != 0) &&
               (lVar8 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar9 + 0x40)), lVar8 == 0))
            goto LAB_02a39624;
            if (3 < *(uint *)(plVar9 + 3)) {
              plVar9[7] = lVar6;
              thunk_FUN_028d9024(plVar9 + 7,lVar6);
              if (*(long *)(param_3 + 0x10) == 0) goto LAB_02a3961c;
              uVar5 = *(undefined8 *)(*(long *)(param_3 + 0x10) + 0x10);
              lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
              Firebase_Analytics_Parameter___ctor_2ecd908
                        (lVar6,*(undefined8 *)PTR_DAT_060740e0 /* "Pack" */,uVar5,0);
              if ((lVar6 != 0) &&
                 (lVar8 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar9 + 0x40)), lVar8 == 0))
              goto LAB_02a39624;
              if (4 < *(uint *)(plVar9 + 3)) {
                plVar9[8] = lVar6;
                uVar5 = thunk_FUN_028d9024(plVar9 + 8,lVar6);
                _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                          (uVar5,*(undefined8 *)PTR_DAT_06074150 /* "InAppPurchaseFail" */,plVar9);
                if (lStack_68 == 0) {
                  lVar8 = *(long *)PTR_DAT_06073ca0;
                  lVar6 = *(long *)(lVar8 + 0x38);
                  if (lVar6 == 0) {
                    FUN_028afdac(lVar8);
                    lVar6 = *(long *)(lVar8 + 0x38);
                  }
                  lVar6 = *(long *)(lVar6 + 0x10);
                  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
                    lVar6 = FUN_028afd50();
                  }
                  if (*(int *)(lVar6 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  lVar6 = *(long *)(*(long *)(lVar8 + 0x38) + 0x10);
                  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
                    lVar6 = FUN_028afd50();
                  }
                  lStack_68 = **(long **)(lVar6 + 0xb8);
                  if (lStack_68 == 0) goto LAB_02a3961c;
                }
                System_Array__Resize_Parameter__304e0f0
                          (&lStack_68,*(int *)(lStack_68 + 0x18) + 1,*(undefined8 *)PTR_DAT_06074128
                          );
                lVar6 = lStack_68;
                if (lStack_68 == 0) goto LAB_02a3961c;
                iStack_6c = param_5;
                uVar5 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_6c);
                uStack_80 = 0;
                uStack_78 = 0;
                _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                          (&uStack_80,*(undefined8 *)puVar2,uVar5,0);
                iVar3 = *(int *)(lVar6 + 0x18);
                if (iVar3 != 0) {
                  lVar6 = lVar6 + (long)(iVar3 + -1) * 0x10;
                  puVar10 = (undefined8 *)(lVar6 + 0x20);
                  *(undefined8 *)(lVar6 + 0x28) = uStack_78;
                  *puVar10 = uStack_80;
                  thunk_FUN_028d9024(puVar10,0);
                  uVar11 = 2;
                  if (param_5 == 4) {
                    uVar11 = 3;
                  }
                  _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogBusinessEvent_2956a48
                            (param_1,*(undefined8 *)PTR_DAT_060740c8 /* "Purchase" */,param_3,uVar11,param_4,
                             lStack_68,0);
                  return;
                }
              }
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
LAB_02a3961c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

