/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogInAppPurchaseStart
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInAppPurchaseStart (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, UnityEngine_Purchasing_Product_o* product, float coefficient, int32_t source, _GameCore_Scripts_EventTracking_Services_Models_Parameter_array* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogInAppPurchaseStart
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInAppPurchaseStart
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this,
   UnityEngine_Purchasing_Product_o* product, float coefficient, int32_t source,
   _GameCore_Scripts_EventTracking_Services_Models_Parameter_array* parameters, const MethodInfo*
   method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogInAppPurchaseStart_2938440
               (undefined8 param_1,undefined8 param_2,long param_3,undefined4 param_4,
               undefined8 param_5)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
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
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646d9ae & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_060740c0);
    FUN_028c25b8(PTR_DAT_060740c8 /* "Purchase" */);
    FUN_028c25b8(PTR_DAT_06073ed0 /* "originalLevel" */);
    FUN_028c25b8(PTR_DAT_060740d0 /* "InAppPurchaseStart" */);
    FUN_028c25b8(PTR_DAT_06073d30 /* "source" */);
    FUN_028c25b8(PTR_DAT_060740d8 /* "item_name" */);
    FUN_028c25b8(PTR_DAT_06073ef0 /* "level" */);
    FUN_028c25b8(PTR_DAT_060740e0 /* "Pack" */);
    FUN_028c25b8(PTR_DAT_060740e8 /* "iap_item_tapped" */);
    bRam000000000646d9ae = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  iVar2 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  iVar3 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  uVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                    (param_2);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  puVar1 = PTR_DAT_06073130;
  lVar5 = *(long *)PTR_DAT_06073130;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar1;
  }
  uVar10 = **(undefined8 **)(lVar5 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
  }
  uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar10,0);
  if ((uVar6 & 1) != 0) {
    lVar5 = ElephantSDK_Params__New_2dd9498(0);
    if ((((param_3 == 0) || (*(long *)(param_3 + 0x10) == 0)) ||
        (**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) == 0)) ||
       ((lVar7 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProductInfoWithPlatformID_29cf36c
                           (**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8),
                            *(undefined8 *)(*(long *)(param_3 + 0x10) + 0x10),0), lVar7 == 0 ||
        (uVar10 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_UniversalID_29bb26c
                            (lVar7,0), lVar5 == 0)))) goto LAB_02a388a0;
    uVar10 = ElephantSDK_Params__Set_2dd97e4(lVar5,*(undefined8 *)PTR_DAT_060740d8 /* "item_name" */,uVar10,0);
    uVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetPurchaseSourceString_2938334
                       (uVar10,param_4);
    ElephantSDK_Params__Set_2dd97e4(lVar5,*(undefined8 *)PTR_DAT_06073d30 /* "source" */,uVar10,0);
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
              (param_2,lVar5);
    if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
      FUN_028c272c();
    }
    ElephantSDK_Elephant__Event_2dd961c(*(undefined8 *)PTR_DAT_060740e8 /* "iap_item_tapped" */,iVar2,lVar5,uVar4,0);
  }
  plVar8 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,4);
  puVar1 = PTR_DAT_06073c70;
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
  Firebase_Analytics_Parameter___ctor_2ecd94c(lVar5,*(undefined8 *)PTR_DAT_06073ef0 /* "level" */,(long)iVar2,0);
  if (plVar8 == (long *)0x0) {
LAB_02a388a0:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar5 != 0) &&
     (lVar7 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0)) {
LAB_02a388a8:
    uVar4 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar4,0);
  }
  if ((int)plVar8[3] != 0) {
    plVar8[4] = lVar5;
    thunk_FUN_028d9024(plVar8 + 4,lVar5);
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    Firebase_Analytics_Parameter___ctor_2ecd94c(lVar5,*(undefined8 *)PTR_DAT_06073ed0 /* "originalLevel" */,(long)iVar3,0)
    ;
    if ((lVar5 != 0) &&
       (lVar7 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0))
    goto LAB_02a388a8;
    if (1 < *(uint *)(plVar8 + 3)) {
      plVar8[5] = lVar5;
      uVar4 = thunk_FUN_028d9024(plVar8 + 5,lVar5);
      uVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetPurchaseSourceString_2938334
                        (uVar4,param_4);
      lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      Firebase_Analytics_Parameter___ctor_2ecd908(lVar5,*(undefined8 *)PTR_DAT_06073d30 /* "source" */,uVar4,0);
      if ((lVar5 != 0) &&
         (lVar7 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0))
      goto LAB_02a388a8;
      if (2 < *(uint *)(plVar8 + 3)) {
        plVar8[6] = lVar5;
        thunk_FUN_028d9024(plVar8 + 6,lVar5);
        if ((param_3 == 0) || (*(long *)(param_3 + 0x10) == 0)) goto LAB_02a388a0;
        uVar4 = *(undefined8 *)(*(long *)(param_3 + 0x10) + 0x10);
        lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
        Firebase_Analytics_Parameter___ctor_2ecd908(lVar5,*(undefined8 *)PTR_DAT_060740e0 /* "Pack" */,uVar4,0);
        if ((lVar5 != 0) &&
           (lVar7 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar8 + 0x40)), lVar7 == 0))
        goto LAB_02a388a8;
        if (3 < *(uint *)(plVar8 + 3)) {
          plVar8[7] = lVar5;
          uVar4 = thunk_FUN_028d9024(plVar8 + 7,lVar5);
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                    (uVar4,*(undefined8 *)PTR_DAT_060740d0 /* "InAppPurchaseStart" */,plVar8);
          uVar4 = *(undefined8 *)PTR_DAT_060740c8 /* "Purchase" */;
          if ((bRam000000000646dafa & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06075390,param_3,0,param_4,param_5,0);
            FUN_028c25b8(PTR_DAT_06075330);
            bRam000000000646dafa = 1;
          }
          uVar6 = _GameCore_Scripts_EventTracking_Services_EventTrackingService__IsEventCanBeLogged_29567b8
                            (3);
          puVar1 = PTR_DAT_06075330;
          if ((uVar6 & 1) == 0) {
            return;
          }
          lVar5 = *(long *)(*(long *)PTR_DAT_06075330 + 0xb8);
          if (*(long *)(lVar5 + 0x10) == 0) {
            uVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075390);
            System_Object___ctor_4ef61b4(uVar10,0);
            puVar9 = (undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
            *puVar9 = uVar10;
            uVar6 = thunk_FUN_028d9024(puVar9,uVar10);
            lVar5 = *(long *)(*(long *)puVar1 + 0xb8);
          }
          if (*(long *)(lVar5 + 0x10) != 0) {
            uVar10 = _GameCore_Scripts_EventTracking_Services_Wrappers_Events_BusinessEventWrapper__GetParameters_2956b64
                               (param_1,uVar6,param_3,0,param_4,param_5);
            puVar1 = PTR_DAT_06075388;
            if ((bRam000000000646dafc & 1) == 0) {
              FUN_028c25b8(PTR_DAT_06075388);
              bRam000000000646dafc = 1;
            }
            uStack_58 = 0;
            uStack_60 = 0;
            uStack_78 = 0;
            uStack_80 = 0;
            uStack_68 = 0;
            uStack_70 = 0;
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
            uStack_78 = uVar10;
            thunk_FUN_028d9024(&uStack_78,uVar10);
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

