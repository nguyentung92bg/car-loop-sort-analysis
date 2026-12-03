/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$LogProgressChanged
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__LogProgressChanged (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$LogProgressChanged
   void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__LogProgressChanged
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__LogProgressChanged_2b07c60
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined4 uStack_54;
  
  puVar2 = PTR_DAT_060713c8;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e979 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e979 = 1;
  }
  uVar13 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar10 = UnityEngine_Object__op_Implicit_586c418(uVar13,0);
  puVar1 = PTR_DAT_06073c58;
  if ((uVar10 & 1) == 0) {
    return;
  }
  lVar11 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646d9ec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074450,0);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_06072980);
    FUN_028c25b8(PTR_DAT_06072770);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_060744c8);
    FUN_028c25b8(PTR_DAT_060744d0);
    FUN_028c25b8(PTR_DAT_060744d8);
    FUN_028c25b8(PTR_DAT_06074418);
    FUN_028c25b8(PTR_DAT_06074460);
    bRam000000000646d9ec = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  lVar7 = ElephantSDK_Params__New_2dd9498(0);
  plVar8 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                             ();
  if ((plVar8 != (long *)0x0) &&
     (uVar13 = (**(code **)(*plVar8 + 600))(plVar8,*(undefined8 *)(*plVar8 + 0x260)), lVar7 != 0)) {
    lVar7 = ElephantSDK_Params__Set_2dd97e4(lVar7,*(undefined8 *)PTR_DAT_06074460,uVar13,0);
    lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc();
    if ((lVar9 != 0) && ((*(long *)(lVar9 + 0x20) != 0 && (lVar7 != 0)))) {
      lVar7 = ElephantSDK_Params__Set_2dd94e8
                        (lVar7,*(undefined8 *)PTR_DAT_06074418,
                         *(int *)(*(long *)(lVar9 + 0x20) + 0x50) + 1,0);
      if (*(int *)(*(long *)PTR_DAT_06072770 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06072770);
      }
      auVar15 = _GameCore_Modules_Economy_Scripts_Inventory_Extensions__ToID_Int32Enum__314b170
                          (7,0,*(undefined8 *)PTR_DAT_06072980);
      if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetCollectableItemAmount_2ba955c
                        (auVar15._0_8_,auVar15._8_8_,0,0);
      if (lVar7 != 0) {
        lVar7 = ElephantSDK_Params__Set_2dd94e8(lVar7,*(undefined8 *)PTR_DAT_060744d0,uVar6,0);
        lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc()
        ;
        if (((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) && (lVar7 != 0)) {
          lVar7 = ElephantSDK_Params__Set_2dd94e8
                            (lVar7,*(undefined8 *)PTR_DAT_060744c8,
                             *(undefined4 *)(*(long *)(lVar9 + 0x20) + 0x30),0);
          puVar1 = PTR_DAT_06073130;
          uVar13 = *(undefined8 *)PTR_DAT_060744d8;
          if ((bRam000000000646d9e8 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06073130);
            FUN_028c25b8(PTR_DAT_06072c18);
            FUN_028c25b8(PTR_DAT_0606d8f8);
            bRam000000000646d9e8 = 1;
          }
          puVar2 = PTR_DAT_0606d8f8;
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                    (lVar11,lVar7);
          uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60
                            ();
          lVar9 = *(long *)puVar1;
          if (*(int *)(lVar9 + 0xe0) == 0) {
            FUN_028c272c(lVar9);
            lVar9 = *(long *)puVar1;
          }
          uVar14 = **(undefined8 **)(lVar9 + 0xb8);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar10 = UnityEngine_Object__op_Implicit_586c418(uVar14,0);
          puVar1 = PTR_DAT_06072c18;
          if ((uVar10 & 1) == 0) {
            return;
          }
          uVar14 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                             (lVar11);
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
          puVar2 = PTR_DAT_06073130;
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
          puVar3 = PTR_DAT_0606d8f8;
          uStack_54 = uVar6;
          uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_54);
          uVar12 = System_String__Format_4d38604(*(undefined8 *)puVar4,uVar13,uVar12,lVar7,0);
          ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar12,0);
          lVar11 = *(long *)puVar2;
          if (*(int *)(lVar11 + 0xe0) == 0) {
            FUN_028c272c();
            lVar11 = *(long *)puVar2;
          }
          uVar12 = **(undefined8 **)(lVar11 + 0xb8);
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar3);
          }
          uVar10 = UnityEngine_Object__op_Equality_58695f4(uVar12,0,0);
          puVar1 = PTR_DAT_0608d530;
          if ((uVar10 & 1) != 0) {
            if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
              FUN_028c272c();
            }
            UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar1,0);
            return;
          }
          lVar11 = ElephantSDK_EventData__CreateEventData_2ddab10();
          if (lVar11 != 0) {
            *(undefined8 *)(lVar11 + 0x110) = uVar13;
            thunk_FUN_028d9024(lVar11 + 0x110,uVar13);
            *(undefined4 *)(lVar11 + 0x118) = uVar6;
            lVar9 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
            if (lVar9 != 0) {
              *(undefined4 *)(lVar11 + 0x130) = *(undefined4 *)(lVar9 + 0x10);
              uVar10 = System_String__IsNullOrEmpty_4d38190(uVar14,0);
              if ((uVar10 & 1) != 0) {
                lVar9 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                if ((lVar9 == 0) || (*(long *)(lVar9 + 0x20) == 0)) goto LAB_02ee0684;
                uVar14 = *(undefined8 *)(*(long *)(lVar9 + 0x20) + 0x18);
              }
              *(undefined8 *)(lVar11 + 0x120) = uVar14;
              thunk_FUN_028d9024(lVar11 + 0x120,uVar14);
              *(undefined8 *)(lVar11 + 0x128) = 0;
              lVar9 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
              if (lVar9 != 0) {
                uVar13 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar9,0);
                *(undefined8 *)(lVar11 + 0x2c0) = uVar13;
                thunk_FUN_028d9024(lVar11 + 0x2c0);
                if (lVar7 != 0) {
                  if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  ElephantSDK_Elephant__MapParams_2de354c(lVar7,lVar11);
                }
                uVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                ElephantSDK_ElephantRequest___ctor_2ddaa78
                          (uVar13,*(undefined8 *)PTR_DAT_0608d648,lVar11);
                lVar11 = *(long *)puVar2;
                if (*(int *)(lVar11 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar11 = *(long *)puVar2;
                }
                if (**(long **)(lVar11 + 0xb8) != 0) {
                  ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar11 + 0xb8),uVar13);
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
  FUN_028c284c();
}

