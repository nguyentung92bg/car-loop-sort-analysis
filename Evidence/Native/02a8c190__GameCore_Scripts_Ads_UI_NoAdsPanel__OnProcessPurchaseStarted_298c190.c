/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsPanel$$OnProcessPurchaseStarted
void _GameCore_Scripts_Ads_UI_NoAdsPanel__OnProcessPurchaseStarted (_GameCore_Scripts_Ads_UI_NoAdsPanel_o* __this, System_String_o* bundleId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsPanel$$OnProcessPurchaseStarted
   void _GameCore_Scripts_Ads_UI_NoAdsPanel__OnProcessPurchaseStarted
   (_GameCore_Scripts_Ads_UI_NoAdsPanel_o* __this, System_String_o* bundleId, const MethodInfo*
   method); */

void _GameCore_Scripts_Ads_UI_NoAdsPanel__OnProcessPurchaseStarted_298c190
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_54;
  
  puVar3 = PTR_DAT_060740c0;
  if ((bRam000000000646dcdc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060765b8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073c78);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_060740c0);
    bRam000000000646dcdc = 1;
  }
  if (**(long **)(*(long *)puVar3 + 0xb8) == 0) goto LAB_02a8c320;
  lVar9 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProduct_29c8318
                    (**(long **)(*(long *)puVar3 + 0xb8),param_2,0);
  puVar3 = PTR_DAT_060713c8;
  if (lVar9 != 0) {
    uVar13 = **(undefined8 **)(*(long *)PTR_DAT_060713c8 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar10 = UnityEngine_Object__op_Implicit_586c418(uVar13,0);
    puVar1 = PTR_DAT_06073c78;
    if ((uVar10 & 1) != 0) {
      if ((**(long **)(*(long *)PTR_DAT_06073c78 + 0xb8) != 0) &&
         (lVar11 = _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsBundleProductInfo_298c324(),
         lVar11 != 0)) {
        uVar13 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_PlatformID_29c82fc
                           (lVar11,0);
        uVar10 = System_String__op_Equality_4d37bc0(param_2,uVar13,0);
        if ((uVar10 & 1) == 0) {
          if ((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
             (lVar11 = _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsProductInfo_298c3b0(),
             lVar11 == 0)) goto LAB_02a8c320;
          uVar13 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_PlatformID_29c82fc
                             (lVar11,0);
          uVar10 = System_String__op_Equality_4d37bc0(param_2,uVar13,0);
          if ((uVar10 & 1) == 0) {
            return;
          }
        }
        lVar11 = **(long **)(*(long *)puVar3 + 0xb8);
        uVar6 = System_Nullable_Int32Enum___get_Value_37d5a70
                          (param_1 + 0x88,*(undefined8 *)PTR_DAT_060765b8);
        puVar3 = PTR_DAT_06073130;
        if (lVar11 != 0) {
          if ((bRam000000000646da62 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06073130,uVar6,lVar9,0);
            FUN_028c25b8(PTR_DAT_06072c18);
            FUN_028c25b8(PTR_DAT_0606d8f8);
            FUN_028c25b8(PTR_DAT_060740c0);
            FUN_028c25b8(PTR_DAT_060740d8);
            FUN_028c25b8(PTR_DAT_06074b68);
            FUN_028c25b8(PTR_DAT_06074b70);
            bRam000000000646da62 = 1;
          }
          puVar1 = PTR_DAT_0606d8f8;
          lVar7 = *(long *)puVar3;
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            lVar7 = *(long *)puVar3;
          }
          uVar13 = **(undefined8 **)(lVar7 + 0xb8);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar1);
          }
          uVar10 = UnityEngine_Object__op_Implicit_586c418(uVar13,0);
          if ((uVar10 & 1) == 0) {
            return;
          }
          lVar7 = ElephantSDK_Params__New_2dd9498(0);
          uVar13 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetTypeString_2948168
                             (lVar7,uVar6);
          if ((((lVar7 == 0) ||
               (ElephantSDK_Params__Set_2dd97e4(lVar7,*(undefined8 *)PTR_DAT_06074b68,uVar13,0),
               lVar9 == 0)) || (*(long *)(lVar9 + 0x10) == 0)) ||
             ((**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) == 0 ||
              (lVar9 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProductInfoWithPlatformID_29cf36c
                                 (**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8),
                                  *(undefined8 *)(*(long *)(lVar9 + 0x10) + 0x10),0), lVar9 == 0))))
          {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar13 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_UniversalID_29bb26c
                             (lVar9,0);
          ElephantSDK_Params__Set_2dd97e4(lVar7,*(undefined8 *)PTR_DAT_060740d8,uVar13,0);
          uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
          uVar13 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                             (lVar11);
          if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_06072c18);
          }
          puVar3 = PTR_DAT_06072c18;
          uVar8 = *(undefined8 *)PTR_DAT_06074b70;
          if ((bRam00000000064701cf & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06072c18);
            bRam00000000064701cf = 1;
          }
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          puVar5 = PTR_DAT_0608d638;
          puVar4 = PTR_DAT_0608d630;
          puVar1 = PTR_DAT_06073130;
          puVar3 = PTR_DAT_0606e950;
          if ((bRam00000000064701dc & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606d9b0);
            FUN_028c25b8(PTR_DAT_06073130);
            FUN_028c25b8(PTR_DAT_0608d640);
            FUN_028c25b8(PTR_DAT_06072c18);
            FUN_028c25b8(PTR_DAT_0606e950);
            FUN_028c25b8(PTR_DAT_0606d8f8);
            FUN_028c25b8(PTR_DAT_0608d630);
            FUN_028c25b8(PTR_DAT_0608d530);
            FUN_028c25b8(PTR_DAT_0608d648);
            FUN_028c25b8(PTR_DAT_0608d638);
            bRam00000000064701dc = 1;
          }
          puVar2 = PTR_DAT_0606d8f8;
          uStack_54 = uVar6;
          uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_54);
          uVar12 = System_String__Format_4d38604(*(undefined8 *)puVar4,uVar8,uVar12,lVar7,0);
          ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar12,0);
          lVar9 = *(long *)puVar1;
          if (*(int *)(lVar9 + 0xe0) == 0) {
            FUN_028c272c();
            lVar9 = *(long *)puVar1;
          }
          uVar12 = **(undefined8 **)(lVar9 + 0xb8);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar2);
          }
          uVar10 = UnityEngine_Object__op_Equality_58695f4(uVar12,0,0);
          puVar3 = PTR_DAT_0608d530;
          if ((uVar10 & 1) != 0) {
            if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
              FUN_028c272c();
            }
            UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar3,0);
            return;
          }
          lVar9 = ElephantSDK_EventData__CreateEventData_2ddab10();
          if (lVar9 != 0) {
            *(undefined8 *)(lVar9 + 0x110) = uVar8;
            thunk_FUN_028d9024(lVar9 + 0x110,uVar8);
            *(undefined4 *)(lVar9 + 0x118) = uVar6;
            lVar11 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
            if (lVar11 != 0) {
              *(undefined4 *)(lVar9 + 0x130) = *(undefined4 *)(lVar11 + 0x10);
              uVar10 = System_String__IsNullOrEmpty_4d38190(uVar13,0);
              if ((uVar10 & 1) != 0) {
                lVar11 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                if ((lVar11 == 0) || (*(long *)(lVar11 + 0x20) == 0)) goto LAB_02ee0684;
                uVar13 = *(undefined8 *)(*(long *)(lVar11 + 0x20) + 0x18);
              }
              *(undefined8 *)(lVar9 + 0x120) = uVar13;
              thunk_FUN_028d9024(lVar9 + 0x120,uVar13);
              *(undefined8 *)(lVar9 + 0x128) = 0;
              lVar11 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
              if (lVar11 != 0) {
                uVar13 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar11,0);
                *(undefined8 *)(lVar9 + 0x2c0) = uVar13;
                thunk_FUN_028d9024(lVar9 + 0x2c0);
                if (lVar7 != 0) {
                  if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  ElephantSDK_Elephant__MapParams_2de354c(lVar7,lVar9);
                }
                uVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                ElephantSDK_ElephantRequest___ctor_2ddaa78
                          (uVar13,*(undefined8 *)PTR_DAT_0608d648,lVar9);
                lVar9 = *(long *)puVar1;
                if (*(int *)(lVar9 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar9 = *(long *)puVar1;
                }
                if (**(long **)(lVar9 + 0xb8) != 0) {
                  ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar9 + 0xb8),uVar13);
                  return;
                }
              }
            }
          }
LAB_02ee0684:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
LAB_02a8c320:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

