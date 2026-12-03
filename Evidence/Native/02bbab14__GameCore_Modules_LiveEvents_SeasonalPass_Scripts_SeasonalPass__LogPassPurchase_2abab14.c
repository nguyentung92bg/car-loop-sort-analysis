/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$LogPassPurchase
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__LogPassPurchase (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, int32_t purchaseSource, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a38f18) */
/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$LogPassPurchase
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__LogPassPurchase
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, int32_t
   purchaseSource, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__LogPassPurchase_2abab14
               (long param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined4 uStack_54;
  
  if ((bRam000000000646e719 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074720);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e719 = 1;
  }
  puVar2 = PTR_DAT_060713c8;
  lVar15 = *(long *)(param_1 + 0x20);
  if (lVar15 != 0) {
    *(int *)(lVar15 + 0x6c) = *(int *)(lVar15 + 0x6c) + 1;
    puVar4 = PTR_DAT_06073c58;
    lVar15 = **(long **)(*(long *)puVar2 + 0xb8);
    if (lVar15 != 0) {
      if ((bRam000000000646da17 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06074718,param_2,0);
        FUN_028c25b8(PTR_DAT_06074720);
        FUN_028c25b8(PTR_DAT_06073c58);
        FUN_028c25b8(PTR_DAT_06073d30);
        FUN_028c25b8(PTR_DAT_06074418);
        FUN_028c25b8(PTR_DAT_06074460);
        FUN_028c25b8(PTR_DAT_06074758);
        FUN_028c25b8(PTR_DAT_06074760);
        bRam000000000646da17 = 1;
      }
      if (**(char **)(*(long *)puVar4 + 0xb8) != '\0') {
        return;
      }
      lVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214();
      if ((lVar10 != 0) && (*(long *)(lVar10 + 0x20) != 0)) {
        iVar1 = *(int *)(*(long *)(lVar10 + 0x20) + 0x50);
        lVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214()
        ;
        if ((lVar10 != 0) &&
           ((*(long *)(lVar10 + 0x20) != 0 &&
            (lVar10 = *(long *)(*(long *)(lVar10 + 0x20) + 0x40), lVar10 != 0)))) {
          iVar8 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount_2ab5574
                            (lVar10,0);
          if (iVar8 <= iVar1) {
            iVar1 = iVar8;
          }
          lVar10 = ElephantSDK_Params__New_2dd9498(0);
          plVar11 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214
                                      ();
          if ((plVar11 != (long *)0x0) &&
             (uVar12 = (**(code **)(*plVar11 + 600))(plVar11,*(undefined8 *)(*plVar11 + 0x260)),
             lVar10 != 0)) {
            lVar10 = ElephantSDK_Params__Set_2dd97e4
                               (lVar10,*(undefined8 *)PTR_DAT_06074460,uVar12,0);
            uVar12 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__GetPurchaseSourceString_2938334
                               (lVar10,param_2);
            if ((lVar10 != 0) &&
               (lVar10 = ElephantSDK_Params__Set_2dd97e4
                                   (lVar10,*(undefined8 *)PTR_DAT_06073d30,uVar12,0), lVar10 != 0))
            {
              lVar10 = ElephantSDK_Params__Set_2dd94e8
                                 (lVar10,*(undefined8 *)PTR_DAT_06074418,iVar1,0);
              lVar13 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_SeasonalPass_2942214
                                 ();
              if (((lVar13 != 0) && (*(long *)(lVar13 + 0x20) != 0)) && (lVar10 != 0)) {
                lVar10 = ElephantSDK_Params__Set_2dd94e8
                                   (lVar10,*(undefined8 *)PTR_DAT_06074760,
                                    *(undefined4 *)(*(long *)(lVar13 + 0x20) + 0x6c),0);
                uVar12 = *(undefined8 *)PTR_DAT_06074758;
                if ((bRam000000000646d9b3 & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_06073130);
                  FUN_028c25b8(PTR_DAT_06072c18);
                  FUN_028c25b8(PTR_DAT_06073898);
                  FUN_028c25b8(PTR_DAT_0606da48);
                  FUN_028c25b8(PTR_DAT_0606d8f8);
                  bRam000000000646d9b3 = 1;
                }
                puVar4 = PTR_DAT_06073130;
                _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                          (lVar15,lVar10);
                uVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58
                                  ();
                puVar2 = PTR_DAT_0606d8f8;
                lVar13 = *(long *)puVar4;
                if (*(int *)(lVar13 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar13 = *(long *)puVar4;
                }
                uVar16 = **(undefined8 **)(lVar13 + 0xb8);
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar2);
                }
                uVar9 = UnityEngine_Object__op_Implicit_586c418(uVar16,0);
                puVar2 = PTR_DAT_06072c18;
                if ((uVar9 & 1) == 0) {
                  return;
                }
                uVar16 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                                   (lVar15);
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar2);
                }
                puVar2 = PTR_DAT_06072c18;
                if ((bRam00000000064701cf & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_06072c18);
                  bRam00000000064701cf = 1;
                }
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                puVar6 = PTR_DAT_0608d638;
                puVar5 = PTR_DAT_0608d630;
                puVar4 = PTR_DAT_06073130;
                puVar2 = PTR_DAT_0606e950;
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
                uStack_54 = uVar7;
                uVar14 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_54);
                uVar14 = System_String__Format_4d38604(*(undefined8 *)puVar5,uVar12,uVar14,lVar10,0)
                ;
                ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar6,uVar14,0);
                lVar15 = *(long *)puVar4;
                if (*(int *)(lVar15 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar15 = *(long *)puVar4;
                }
                uVar14 = **(undefined8 **)(lVar15 + 0xb8);
                if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar3);
                }
                uVar9 = UnityEngine_Object__op_Equality_58695f4(uVar14,0,0);
                puVar2 = PTR_DAT_0608d530;
                if ((uVar9 & 1) != 0) {
                  if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar2,0);
                  return;
                }
                lVar15 = ElephantSDK_EventData__CreateEventData_2ddab10();
                if (lVar15 != 0) {
                  *(undefined8 *)(lVar15 + 0x110) = uVar12;
                  thunk_FUN_028d9024(lVar15 + 0x110,uVar12);
                  *(undefined4 *)(lVar15 + 0x118) = uVar7;
                  lVar13 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
                  if (lVar13 != 0) {
                    *(undefined4 *)(lVar15 + 0x130) = *(undefined4 *)(lVar13 + 0x10);
                    uVar9 = System_String__IsNullOrEmpty_4d38190(uVar16,0);
                    if ((uVar9 & 1) != 0) {
                      lVar13 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                      if ((lVar13 == 0) || (*(long *)(lVar13 + 0x20) == 0)) goto LAB_02ee0684;
                      uVar16 = *(undefined8 *)(*(long *)(lVar13 + 0x20) + 0x18);
                    }
                    *(undefined8 *)(lVar15 + 0x120) = uVar16;
                    thunk_FUN_028d9024(lVar15 + 0x120,uVar16);
                    *(undefined8 *)(lVar15 + 0x128) = 0;
                    lVar13 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
                    if (lVar13 != 0) {
                      uVar12 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar13,0);
                      *(undefined8 *)(lVar15 + 0x2c0) = uVar12;
                      thunk_FUN_028d9024(lVar15 + 0x2c0);
                      if (lVar10 != 0) {
                        if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                          FUN_028c272c();
                        }
                        ElephantSDK_Elephant__MapParams_2de354c(lVar10,lVar15);
                      }
                      uVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                      ElephantSDK_ElephantRequest___ctor_2ddaa78
                                (uVar12,*(undefined8 *)PTR_DAT_0608d648,lVar15);
                      lVar15 = *(long *)puVar4;
                      if (*(int *)(lVar15 + 0xe0) == 0) {
                        FUN_028c272c();
                        lVar15 = *(long *)puVar4;
                      }
                      if (**(long **)(lVar15 + 0xb8) != 0) {
                        ElephantSDK_ElephantCore__AddToQueue_2de2ed4
                                  (**(long **)(lVar15 + 0xb8),uVar12);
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
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

