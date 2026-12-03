/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsPanel$$SetOpenSource
void _GameCore_Scripts_Ads_UI_NoAdsPanel__SetOpenSource (_GameCore_Scripts_Ads_UI_NoAdsPanel_o* __this, System_Nullable_NoAdsPanel_NoAdsPanelOpenSource__o openSource, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsPanel$$SetOpenSource
   void _GameCore_Scripts_Ads_UI_NoAdsPanel__SetOpenSource (_GameCore_Scripts_Ads_UI_NoAdsPanel_o*
   __this, System_Nullable_NoAdsPanel_NoAdsPanelOpenSource__o openSource, const MethodInfo* method);
    */

void _GameCore_Scripts_Ads_UI_NoAdsPanel__SetOpenSource_298bf0c(long param_1,ulong param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined4 uStack_54;
  
  if ((bRam000000000646dcdf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060765b0);
    FUN_028c25b8(PTR_DAT_060765b8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646dcdf = 1;
  }
  *(ulong *)(param_1 + 0x88) = param_2;
  puVar3 = PTR_DAT_060713c8;
  if ((param_2 & 0xff) != 0) {
    uVar12 = **(undefined8 **)(*(long *)PTR_DAT_060713c8 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar9 = UnityEngine_Object__op_Implicit_586c418(uVar12,0);
    if ((uVar9 & 1) != 0) {
      lVar13 = **(long **)(*(long *)puVar3 + 0xb8);
      uVar6 = System_Nullable_Int32Enum___get_Value_37d5a70
                        ((ulong *)(param_1 + 0x88),*(undefined8 *)PTR_DAT_060765b8);
      puVar3 = PTR_DAT_06073130;
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if ((bRam000000000646da61 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06073130,uVar6,0);
        FUN_028c25b8(PTR_DAT_06072c18);
        FUN_028c25b8(PTR_DAT_0606d8f8);
        FUN_028c25b8(PTR_DAT_06074b60);
        FUN_028c25b8(PTR_DAT_06074b68);
        bRam000000000646da61 = 1;
      }
      puVar1 = PTR_DAT_0606d8f8;
      lVar7 = *(long *)puVar3;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar3;
      }
      uVar12 = **(undefined8 **)(lVar7 + 0xb8);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uVar9 = UnityEngine_Object__op_Implicit_586c418(uVar12,0);
      if ((uVar9 & 1) == 0) {
        return;
      }
      lVar7 = ElephantSDK_Params__New_2dd9498(0);
      uVar12 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetTypeString_2948168
                         (lVar7,uVar6);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      ElephantSDK_Params__Set_2dd97e4(lVar7,*(undefined8 *)PTR_DAT_06074b68,uVar12,0);
      uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
      uVar12 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                         (lVar13);
      if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06072c18);
      }
      puVar3 = PTR_DAT_06072c18;
      uVar8 = *(undefined8 *)PTR_DAT_06074b60;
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
      uVar10 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_54);
      uVar10 = System_String__Format_4d38604(*(undefined8 *)puVar4,uVar8,uVar10,lVar7,0);
      ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar10,0);
      lVar13 = *(long *)puVar1;
      if (*(int *)(lVar13 + 0xe0) == 0) {
        FUN_028c272c();
        lVar13 = *(long *)puVar1;
      }
      uVar10 = **(undefined8 **)(lVar13 + 0xb8);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      uVar9 = UnityEngine_Object__op_Equality_58695f4(uVar10,0,0);
      puVar3 = PTR_DAT_0608d530;
      if ((uVar9 & 1) != 0) {
        if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
          FUN_028c272c();
        }
        UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar3,0);
        return;
      }
      lVar13 = ElephantSDK_EventData__CreateEventData_2ddab10();
      if (lVar13 != 0) {
        *(undefined8 *)(lVar13 + 0x110) = uVar8;
        thunk_FUN_028d9024(lVar13 + 0x110,uVar8);
        *(undefined4 *)(lVar13 + 0x118) = uVar6;
        lVar11 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
        if (lVar11 != 0) {
          *(undefined4 *)(lVar13 + 0x130) = *(undefined4 *)(lVar11 + 0x10);
          uVar9 = System_String__IsNullOrEmpty_4d38190(uVar12,0);
          if ((uVar9 & 1) != 0) {
            lVar11 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
            if ((lVar11 == 0) || (*(long *)(lVar11 + 0x20) == 0)) goto LAB_02ee0684;
            uVar12 = *(undefined8 *)(*(long *)(lVar11 + 0x20) + 0x18);
          }
          *(undefined8 *)(lVar13 + 0x120) = uVar12;
          thunk_FUN_028d9024(lVar13 + 0x120,uVar12);
          *(undefined8 *)(lVar13 + 0x128) = 0;
          lVar11 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
          if (lVar11 != 0) {
            uVar12 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar11,0);
            *(undefined8 *)(lVar13 + 0x2c0) = uVar12;
            thunk_FUN_028d9024(lVar13 + 0x2c0);
            if (lVar7 != 0) {
              if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                FUN_028c272c();
              }
              ElephantSDK_Elephant__MapParams_2de354c(lVar7,lVar13);
            }
            uVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
            ElephantSDK_ElephantRequest___ctor_2ddaa78
                      (uVar12,*(undefined8 *)PTR_DAT_0608d648,lVar13);
            lVar13 = *(long *)puVar1;
            if (*(int *)(lVar13 + 0xe0) == 0) {
              FUN_028c272c();
              lVar13 = *(long *)puVar1;
            }
            if (**(long **)(lVar13 + 0xb8) != 0) {
              ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar13 + 0xb8),uVar12);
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
  return;
}

