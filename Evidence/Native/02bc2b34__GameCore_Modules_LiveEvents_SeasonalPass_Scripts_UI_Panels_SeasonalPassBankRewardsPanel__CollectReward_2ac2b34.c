/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassBankRewardsPanel$$CollectReward
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__CollectReward (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a38f18) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassBankRewardsPanel$$CollectReward
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__CollectReward
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__CollectReward_2ac2b34
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong uVar14;
  int *piVar15;
  undefined8 uVar16;
  undefined4 uStack_54;
  
  if ((bRam000000000646e755 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e18);
    FUN_028c25b8(PTR_DAT_0607a3c0);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_060723e0);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e755 = 1;
  }
  lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__get_LiveEvent_2ac27f4
                    (param_1);
  lVar9 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__get_LiveEvent_2ac27f4
                    (param_1);
  if ((lVar9 != 0) &&
     (plVar10 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                  (lVar9,0), plVar10 != (long *)0x0)) {
    lVar9 = *plVar10;
    uVar14 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar14 != 0) {
      piVar15 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_060743f8) {
                    /* try { // try from 02bc2c04 to 02cc2c07 has its CatchHandler @ 02bc2c10 */
                    /* try { // try from 02bc2c08 to 02cc2c13 has its CatchHandler @ 02bc27bc */
          puVar11 = (undefined8 *)(lVar9 + (long)*piVar15 * 0x10 + 0x138);
          goto LAB_02bc2c10;
        }
        uVar14 = uVar14 - 1;
        piVar15 = piVar15 + 4;
                    /* try { // try from 02bc2bf0 to 02cc2bff has its CatchHandler @ 02bc2c00 */
      } while (uVar14 != 0);
    }
    puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_060743f8,0);
                    /* catch() { ... } // from try @ 02bc2b0c with catch @ 02bc2c00
                       catch() { ... } // from try @ 02bc2bf0 with catch @ 02bc2c00 */
LAB_02bc2c10:
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02bc2c04 with catch @ 02bc2c10
                        */
    uVar6 = (*(code *)*puVar11)(plVar10,puVar11[1]);
    puVar1 = PTR_DAT_060723e0;
    if (lVar8 != 0) {
                    /* try { // try from 02bc2c20 to 02cc2ce7 has its CatchHandler @ 02bc2c20
                       catch() { ... } // from try @ 02bc2c20 with catch @ 02bc2c20
                       catch() { ... } // from try @ 02bc31ac with catch @ 02bc2c20
                       catch() { ... } // from try @ 02bc3274 with catch @ 02bc2c20
                       catch() { ... } // from try @ 02bc331c with catch @ 02bc2c20
                       catch() { ... } // from try @ 02bc3374 with catch @ 02bc2c20 */
      _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__SetRewardClaimData_2ab8fe4
                (lVar8,uVar6,2,0);
      uVar6 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__get_CoinAmount_2ac2884
                        (param_1);
      uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor_2b990e0
                (uVar12,0,0,uVar6,0);
      _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItem_2b9d978(uVar12,0x1f7,1,0,0);
      lVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__get_LiveEvent_2ac27f4
                        (param_1);
      puVar1 = PTR_DAT_060713c8;
      if ((lVar8 != 0) && (plVar10 = *(long **)(lVar8 + 0x28), plVar10 != (long *)0x0)) {
        plVar10 = (long *)(**(code **)(*plVar10 + 0x1b8))(plVar10,*(undefined8 *)(*plVar10 + 0x1c0))
        ;
        if (plVar10 != (long *)0x0) {
          lVar9 = *(long *)PTR_DAT_06072e18;
          lVar8 = *(long *)(lVar9 + 0x38);
          if (lVar8 == 0) {
            FUN_028afdac(lVar9);
            lVar8 = *(long *)(lVar9 + 0x38);
          }
          lVar8 = *(long *)(lVar8 + 0x10);
          if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
            lVar8 = FUN_028afd50();
          }
                    /* try { // try from 02bc2ce8 to 02cc2cef has its CatchHandler @ 02bc2d54 */
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c();
          }
                    /* try { // try from 02bc2cf4 to 02cc2cfb has its CatchHandler @ 02bc2d48 */
          lVar8 = *(long *)(*(long *)(lVar9 + 0x38) + 0x10);
          if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
            lVar8 = FUN_028afd50();
          }
          (**(code **)(*plVar10 + 0x328))
                    (plVar10,**(undefined8 **)(lVar8 + 0xb8),*(undefined8 *)(*plVar10 + 0x330));
        }
        lVar8 = **(long **)(*(long *)puVar1 + 0xb8);
        uVar6 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassBankRewardsPanel__get_CoinAmount_2ac2884
                          (param_1);
        puVar1 = PTR_DAT_06073c58;
                    /* try { // try from 02bc2d34 to 02cc2d37 has its CatchHandler @ 02bc2d50 */
        if (lVar8 != 0) {
          if ((bRam000000000646da1c & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06073c58,uVar6,0);
            FUN_028c25b8(PTR_DAT_060744d0);
            FUN_028c25b8(PTR_DAT_06074790);
            FUN_028c25b8(PTR_DAT_06074460);
            bRam000000000646da1c = 1;
          }
          if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
            return;
          }
          lVar9 = ElephantSDK_Params__New_2dd9498(0);
          plVar10 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214
                                      ();
          if (((plVar10 == (long *)0x0) ||
              (uVar12 = (**(code **)(*plVar10 + 600))(plVar10,*(undefined8 *)(*plVar10 + 0x260)),
              lVar9 == 0)) ||
             (lVar9 = ElephantSDK_Params__Set_2dd97e4
                                (lVar9,*(undefined8 *)PTR_DAT_06074460,uVar12,0), lVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar9 = ElephantSDK_Params__Set_2dd94e8(lVar9,*(undefined8 *)PTR_DAT_060744d0,uVar6,0);
          uVar12 = *(undefined8 *)PTR_DAT_06074790;
          if ((bRam000000000646d9b3 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06073130);
            FUN_028c25b8(PTR_DAT_06072c18);
            FUN_028c25b8(PTR_DAT_06073898);
            FUN_028c25b8(PTR_DAT_0606da48);
            FUN_028c25b8(PTR_DAT_0606d8f8);
            bRam000000000646d9b3 = 1;
          }
          puVar3 = PTR_DAT_06073130;
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                    (lVar8,lVar9);
          uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
          puVar1 = PTR_DAT_0606d8f8;
          lVar7 = *(long *)puVar3;
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            lVar7 = *(long *)puVar3;
          }
          uVar16 = **(undefined8 **)(lVar7 + 0xb8);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar1);
          }
          uVar14 = UnityEngine_Object__op_Implicit_586c418(uVar16,0);
          puVar1 = PTR_DAT_06072c18;
          if ((uVar14 & 1) == 0) {
            return;
          }
          uVar16 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                             (lVar8);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar1);
          }
          puVar1 = PTR_DAT_06072c18;
          if ((bRam00000000064701cf & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06072c18);
            bRam00000000064701cf = 1;
          }
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          puVar5 = PTR_DAT_0608d638;
          puVar4 = PTR_DAT_0608d630;
          puVar3 = PTR_DAT_06073130;
          puVar1 = PTR_DAT_0606e950;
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
          uVar13 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_54);
          uVar13 = System_String__Format_4d38604(*(undefined8 *)puVar4,uVar12,uVar13,lVar9,0);
          ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar13,0);
          lVar8 = *(long *)puVar3;
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c();
            lVar8 = *(long *)puVar3;
          }
          uVar13 = **(undefined8 **)(lVar8 + 0xb8);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar2);
          }
          uVar14 = UnityEngine_Object__op_Equality_58695f4(uVar13,0,0);
          puVar1 = PTR_DAT_0608d530;
          if ((uVar14 & 1) != 0) {
            if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
              FUN_028c272c();
            }
            UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar1,0);
            return;
          }
          lVar8 = ElephantSDK_EventData__CreateEventData_2ddab10();
          if (lVar8 != 0) {
            *(undefined8 *)(lVar8 + 0x110) = uVar12;
            thunk_FUN_028d9024(lVar8 + 0x110,uVar12);
            *(undefined4 *)(lVar8 + 0x118) = uVar6;
            lVar7 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
            if (lVar7 != 0) {
              *(undefined4 *)(lVar8 + 0x130) = *(undefined4 *)(lVar7 + 0x10);
              uVar14 = System_String__IsNullOrEmpty_4d38190(uVar16,0);
              if ((uVar14 & 1) != 0) {
                lVar7 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                if ((lVar7 == 0) || (*(long *)(lVar7 + 0x20) == 0)) goto LAB_02ee0684;
                uVar16 = *(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x18);
              }
              *(undefined8 *)(lVar8 + 0x120) = uVar16;
              thunk_FUN_028d9024(lVar8 + 0x120,uVar16);
              *(undefined8 *)(lVar8 + 0x128) = 0;
              lVar7 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
              if (lVar7 != 0) {
                uVar12 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar7,0);
                *(undefined8 *)(lVar8 + 0x2c0) = uVar12;
                thunk_FUN_028d9024(lVar8 + 0x2c0);
                if (lVar9 != 0) {
                  if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  ElephantSDK_Elephant__MapParams_2de354c(lVar9,lVar8);
                }
                uVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                ElephantSDK_ElephantRequest___ctor_2ddaa78
                          (uVar12,*(undefined8 *)PTR_DAT_0608d648,lVar8);
                lVar8 = *(long *)puVar3;
                if (*(int *)(lVar8 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar8 = *(long *)puVar3;
                }
                if (**(long **)(lVar8 + 0xb8) != 0) {
                  ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar8 + 0xb8),uVar12);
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
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02bc2ce8 with catch @ 02bc2d54
                       catch() { ... } // from try @ 02bc2d3c with catch @ 02bc2d54 */
  FUN_028c284c();
}

