/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogInAppPurchaseComplete
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInAppPurchaseComplete (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o* platformID, UnityEngine_Purchasing_Product_o* product, float coefficient, int32_t source, bool isFallback, System_String_o* sourceName, _GameCore_Scripts_EventTracking_Services_Models_Parameter_array* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogInAppPurchaseComplete
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInAppPurchaseComplete
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o* platformID,
   UnityEngine_Purchasing_Product_o* product, float coefficient, int32_t source, bool isFallback,
   System_String_o* sourceName, _GameCore_Scripts_EventTracking_Services_Models_Parameter_array*
   parameters, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInAppPurchaseComplete_29388b4
               (undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
               undefined4 param_5,ulong param_6,long param_7,undefined8 param_8)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646d9af & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_060740c0);
    FUN_028c25b8(PTR_DAT_060740c8 /* "Purchase" */);
    FUN_028c25b8(PTR_DAT_06073ed0 /* "originalLevel" */);
    FUN_028c25b8(PTR_DAT_060740f0 /* "iap_item_purchased" */);
    FUN_028c25b8(PTR_DAT_060740f8 /* "InAppPurchaseComplete" */);
    FUN_028c25b8(PTR_DAT_06073d30 /* "source" */);
    FUN_028c25b8(PTR_DAT_06074100 /* "is_fallback" */);
    FUN_028c25b8(PTR_DAT_060740d8 /* "item_name" */);
    FUN_028c25b8(PTR_DAT_06073ef0 /* "level" */);
    FUN_028c25b8(PTR_DAT_06074108 /* "FALSE" */);
    FUN_028c25b8(PTR_DAT_060740e0 /* "Pack" */);
    FUN_028c25b8(PTR_DAT_06074110 /* "TRUE" */);
    bRam000000000646d9af = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  iVar2 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  iVar3 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  uVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                    (param_2);
  uVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  if (param_7 == 0) {
    param_7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetPurchaseSourceString_2938334
                        (uVar5,param_5);
  }
  puVar1 = PTR_DAT_06073130;
  lVar6 = *(long *)PTR_DAT_06073130;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar1;
  }
  uVar5 = **(undefined8 **)(lVar6 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
  }
  uVar7 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar7 & 1) != 0) {
    lVar6 = ElephantSDK_Params__New_2dd9498(0);
    if (**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) == 0) goto LAB_02a38d94;
    lVar8 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProductInfoWithPlatformID_29cf36c
                      (**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8),param_3,0);
    uVar5 = *(undefined8 *)PTR_DAT_060740d8 /* "item_name" */;
    lVar9 = 0;
    if (lVar8 != 0) {
      lVar9 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_UniversalID_29bb26c
                        (lVar8,0);
    }
    if (lVar6 == 0) goto LAB_02a38d94;
    lVar8 = param_3;
    if (lVar9 != 0) {
      lVar8 = lVar9;
    }
    ElephantSDK_Params__Set_2dd97e4(lVar6,uVar5,lVar8,0);
    ElephantSDK_Params__Set_2dd97e4(lVar6,*(undefined8 *)PTR_DAT_06073d30 /* "source" */,param_7,0);
    puVar11 = (undefined8 *)PTR_DAT_06074110 /* "TRUE" */;
    if ((param_6 & 1) == 0) {
      puVar11 = (undefined8 *)PTR_DAT_06074108 /* "FALSE" */;
    }
    ElephantSDK_Params__Set_2dd97e4(lVar6,*(undefined8 *)PTR_DAT_06074100 /* "is_fallback" */,*puVar11,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
              (param_2,lVar6);
    if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
      FUN_028c272c();
    }
    ElephantSDK_Elephant__Event_2dd961c(*(undefined8 *)PTR_DAT_060740f0 /* "iap_item_purchased" */,iVar2,lVar6,uVar4,0);
  }
  plVar10 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,4);
  puVar1 = PTR_DAT_06073c70;
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
  Firebase_Analytics_Parameter___ctor_2ecd94c(lVar6,*(undefined8 *)PTR_DAT_06073ef0 /* "level" */,(long)iVar2,0);
  if (plVar10 == (long *)0x0) {
LAB_02a38d94:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar6 != 0) &&
     (lVar9 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar10 + 0x40)), lVar9 == 0)) {
LAB_02a38d88:
    uVar4 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar4,0);
  }
  if ((int)plVar10[3] != 0) {
    plVar10[4] = lVar6;
    thunk_FUN_028d9024(plVar10 + 4,lVar6);
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    Firebase_Analytics_Parameter___ctor_2ecd908(lVar6,*(undefined8 *)PTR_DAT_06073d30 /* "source" */,param_7,0);
    if ((lVar6 != 0) &&
       (lVar9 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar10 + 0x40)), lVar9 == 0))
    goto LAB_02a38d88;
    if (1 < *(uint *)(plVar10 + 3)) {
      plVar10[5] = lVar6;
      thunk_FUN_028d9024(plVar10 + 5,lVar6);
      lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      Firebase_Analytics_Parameter___ctor_2ecd94c
                (lVar6,*(undefined8 *)PTR_DAT_06073ed0 /* "originalLevel" */,(long)iVar3,0);
      if ((lVar6 != 0) &&
         (lVar9 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar10 + 0x40)), lVar9 == 0))
      goto LAB_02a38d88;
      if (2 < *(uint *)(plVar10 + 3)) {
        plVar10[6] = lVar6;
        thunk_FUN_028d9024(plVar10 + 6,lVar6);
        lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
        Firebase_Analytics_Parameter___ctor_2ecd908(lVar6,*(undefined8 *)PTR_DAT_060740e0 /* "Pack" */,param_3,0)
        ;
        if ((lVar6 != 0) &&
           (lVar9 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar10 + 0x40)), lVar9 == 0))
        goto LAB_02a38d88;
        if (3 < *(uint *)(plVar10 + 3)) {
          plVar10[7] = lVar6;
          uVar4 = thunk_FUN_028d9024(plVar10 + 7,lVar6);
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                    (uVar4,*(undefined8 *)PTR_DAT_060740f8 /* "InAppPurchaseComplete" */,plVar10);
          uVar4 = *(undefined8 *)PTR_DAT_060740c8 /* "Purchase" */;
          if ((bRam000000000646dafa & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06075390,param_4,1,param_5,param_8,0);
            FUN_028c25b8(PTR_DAT_06075330);
            bRam000000000646dafa = 1;
          }
          uVar7 = _GameCore_Scripts_EventTracking_Services_EventTrackingService__IsEventCanBeLogged_29567b8
                            (3);
          puVar1 = PTR_DAT_06075330;
          if ((uVar7 & 1) == 0) {
            return;
          }
          lVar6 = *(long *)(*(long *)PTR_DAT_06075330 + 0xb8);
          if (*(long *)(lVar6 + 0x10) == 0) {
            uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075390);
            System_Object___ctor_4ef61b4(uVar5,0);
            puVar11 = (undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
            *puVar11 = uVar5;
            uVar7 = thunk_FUN_028d9024(puVar11,uVar5);
            lVar6 = *(long *)(*(long *)puVar1 + 0xb8);
          }
          if (*(long *)(lVar6 + 0x10) != 0) {
            uVar5 = _GameCore_Scripts_EventTracking_Services_Wrappers_Events_BusinessEventWrapper__GetParameters_2956b64
                              (param_1,uVar7,param_4,1,param_5,param_8);
            puVar1 = PTR_DAT_06075388;
            if ((bRam000000000646dafc & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06075388);
              bRam000000000646dafc = 1;
            }
            uStack_78 = 0;
            uStack_80 = 0;
            uStack_98 = 0;
            uStack_a0 = 0;
            uStack_88 = 0;
            uStack_90 = 0;
            uStack_a8 = 0;
            uStack_b0 = 0;
            System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create_4de269c(&uStack_d0,0);
            uStack_a0 = uStack_c8;
            uStack_a8 = uStack_d0;
            uStack_90 = uStack_b8;
            uStack_98 = uStack_c0;
            thunk_FUN_028d9024((ulong)&uStack_b0 | 8,0);
            uStack_88 = CONCAT44(uStack_88._4_4_,3);
            uStack_80 = uVar4;
            thunk_FUN_028d9024(&uStack_80,uVar4);
            uStack_78 = uVar5;
            thunk_FUN_028d9024(&uStack_78,uVar5);
            uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
            System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_EventTrackingService__LogCustomEvent_d__20__30edac4
                      ((ulong)&uStack_b0 | 8,&uStack_b0,*(undefined8 *)puVar1);
            return;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

