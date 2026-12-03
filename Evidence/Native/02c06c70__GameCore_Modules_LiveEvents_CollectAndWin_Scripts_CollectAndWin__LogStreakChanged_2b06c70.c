/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$LogStreakChanged
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__LogStreakChanged (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, int32_t prevStreakMultiplier, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$LogStreakChanged
   void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__LogStreakChanged
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, int32_t
   prevStreakMultiplier, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__LogStreakChanged_2b06c70
               (long param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_54;
  
  puVar2 = PTR_DAT_060713c8;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c06ba0 with catch @ 02c06c70
                        */
  puVar1 = PTR_DAT_0606d8f8;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c06c68 with catch @ 02c06c74
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c06c64 with catch @ 02c06c78
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c06c60 with catch @ 02c06c7c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c06b6c with catch @ 02c06c80
                        */
                    /* try { // try from 02c06c98 to 02d06caf has its CatchHandler @ 02c06d8c */
  if ((bRam000000000646e978 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074450);
                    /* try { // try from 02c06cb0 to 02d06d7b has its CatchHandler @ 02c06af0 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e978 = 1;
  }
  uVar15 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar11 = UnityEngine_Object__op_Implicit_586c418(uVar15,0);
  if ((uVar11 & 1) == 0) {
    return;
  }
  lVar12 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakInfo_2b05914
                     (param_1);
  if (((*(long *)(param_1 + 0x20) != 0) &&
      (lVar14 = *(long *)(*(long *)(param_1 + 0x20) + 0x60), lVar14 != 0)) && (lVar12 != 0)) {
    iVar7 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__GetStreakMultiplier_2af1aa0
                      (lVar12,*(undefined4 *)(lVar14 + 0x10),0);
    puVar1 = PTR_DAT_06073c58;
    if (iVar7 == param_2) {
      return;
    }
    lVar12 = **(long **)(*(long *)puVar2 + 0xb8);
    if (lVar12 != 0) {
      if ((bRam000000000646d9eb & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06074450,param_2,0);
        FUN_028c25b8(PTR_DAT_06073c58);
        FUN_028c25b8(PTR_DAT_060744a0);
        FUN_028c25b8(PTR_DAT_060744a8);
        FUN_028c25b8(PTR_DAT_060744b0);
        FUN_028c25b8(PTR_DAT_06074418);
        FUN_028c25b8(PTR_DAT_06074460);
        FUN_028c25b8(PTR_DAT_060744b8);
        FUN_028c25b8(PTR_DAT_060744c0);
        bRam000000000646d9eb = 1;
      }
      if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
        return;
      }
      lVar14 = ElephantSDK_Params__New_2dd9498(0);
      plVar8 = (long *)_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                 ();
      if ((plVar8 != (long *)0x0) &&
         (uVar15 = (**(code **)(*plVar8 + 600))(plVar8,*(undefined8 *)(*plVar8 + 0x260)),
         lVar14 != 0)) {
        lVar14 = ElephantSDK_Params__Set_2dd97e4(lVar14,*(undefined8 *)PTR_DAT_06074460,uVar15,0);
        lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc()
        ;
        if ((lVar9 != 0) && ((*(long *)(lVar9 + 0x20) != 0 && (lVar14 != 0)))) {
          lVar14 = ElephantSDK_Params__Set_2dd94e8
                             (lVar14,*(undefined8 *)PTR_DAT_06074418,
                              *(int *)(*(long *)(lVar9 + 0x20) + 0x50) + 1,0);
          lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                            ();
          if ((lVar9 != 0) && ((*(long *)(lVar9 + 0x20) != 0 && (lVar14 != 0)))) {
            lVar14 = ElephantSDK_Params__Set_2dd94e8
                               (lVar14,*(undefined8 *)PTR_DAT_060744b8,
                                *(undefined4 *)(*(long *)(lVar9 + 0x20) + 0x88),0);
            lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                              ();
            if ((lVar9 != 0) && ((*(long *)(lVar9 + 0x20) != 0 && (lVar14 != 0)))) {
              lVar14 = ElephantSDK_Params__Set_2dd94e8
                                 (lVar14,*(undefined8 *)PTR_DAT_060744a8,
                                  *(undefined4 *)(*(long *)(lVar9 + 0x20) + 0x8c),0);
              lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                ();
              if (lVar9 != 0) {
                lVar9 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakInfo_2b05914
                                  (lVar9,0);
                lVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_CollectAndWin_293e2cc
                                   ();
                if ((((lVar10 != 0) &&
                     (lVar10 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StreakData_2b04378
                                         (lVar10,0), lVar10 != 0)) && (lVar9 != 0)) &&
                   ((uVar6 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__GetStreakMultiplier_2af1aa0
                                       (lVar9,*(undefined4 *)(lVar10 + 0x10),0), lVar14 != 0 &&
                    (lVar14 = ElephantSDK_Params__Set_2dd94e8
                                        (lVar14,*(undefined8 *)PTR_DAT_060744c0,uVar6,0),
                    lVar14 != 0)))) {
                  lVar14 = ElephantSDK_Params__Set_2dd94e8
                                     (lVar14,*(undefined8 *)PTR_DAT_060744a0,param_2,0);
                  puVar1 = PTR_DAT_06073130;
                  uVar15 = *(undefined8 *)PTR_DAT_060744b0;
                  if ((bRam000000000646d9e8 & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_06073130);
                    FUN_028c25b8(PTR_DAT_06072c18);
                    FUN_028c25b8(PTR_DAT_0606d8f8);
                    bRam000000000646d9e8 = 1;
                  }
                  puVar2 = PTR_DAT_0606d8f8;
                  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                            (lVar12,lVar14);
                  uVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_ReachedLevelIndex_2939f60
                                    ();
                  lVar9 = *(long *)puVar1;
                  if (*(int *)(lVar9 + 0xe0) == 0) {
                    FUN_028c272c(lVar9);
                    lVar9 = *(long *)puVar1;
                  }
                  uVar16 = **(undefined8 **)(lVar9 + 0xb8);
                  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  uVar11 = UnityEngine_Object__op_Implicit_586c418(uVar16,0);
                  puVar1 = PTR_DAT_06072c18;
                  if ((uVar11 & 1) == 0) {
                    return;
                  }
                  uVar16 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                                     (lVar12);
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
                  uVar13 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_54);
                  uVar13 = System_String__Format_4d38604
                                     (*(undefined8 *)puVar4,uVar15,uVar13,lVar14,0);
                  ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar5,uVar13,0);
                  lVar12 = *(long *)puVar2;
                  if (*(int *)(lVar12 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar12 = *(long *)puVar2;
                  }
                  uVar13 = **(undefined8 **)(lVar12 + 0xb8);
                  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)puVar3);
                  }
                  uVar11 = UnityEngine_Object__op_Equality_58695f4(uVar13,0,0);
                  puVar1 = PTR_DAT_0608d530;
                  if ((uVar11 & 1) != 0) {
                    if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                      FUN_028c272c();
                    }
                    UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar1,0);
                    return;
                  }
                  lVar12 = ElephantSDK_EventData__CreateEventData_2ddab10();
                  if (lVar12 != 0) {
                    *(undefined8 *)(lVar12 + 0x110) = uVar15;
                    thunk_FUN_028d9024(lVar12 + 0x110,uVar15);
                    *(undefined4 *)(lVar12 + 0x118) = uVar6;
                    lVar9 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
                    if (lVar9 != 0) {
                      *(undefined4 *)(lVar12 + 0x130) = *(undefined4 *)(lVar9 + 0x10);
                      uVar11 = System_String__IsNullOrEmpty_4d38190(uVar16,0);
                      if ((uVar11 & 1) != 0) {
                        lVar9 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
                        if ((lVar9 == 0) || (*(long *)(lVar9 + 0x20) == 0)) goto LAB_02ee0684;
                        uVar16 = *(undefined8 *)(*(long *)(lVar9 + 0x20) + 0x18);
                      }
                      *(undefined8 *)(lVar12 + 0x120) = uVar16;
                      thunk_FUN_028d9024(lVar12 + 0x120,uVar16);
                      *(undefined8 *)(lVar12 + 0x128) = 0;
                      lVar9 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
                      if (lVar9 != 0) {
                        uVar15 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar9,0);
                        *(undefined8 *)(lVar12 + 0x2c0) = uVar15;
                        thunk_FUN_028d9024(lVar12 + 0x2c0);
                        if (lVar14 != 0) {
                          if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                            FUN_028c272c();
                          }
                          ElephantSDK_Elephant__MapParams_2de354c(lVar14,lVar12);
                        }
                        uVar15 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
                        ElephantSDK_ElephantRequest___ctor_2ddaa78
                                  (uVar15,*(undefined8 *)PTR_DAT_0608d648,lVar12);
                        lVar12 = *(long *)puVar2;
                        if (*(int *)(lVar12 + 0xe0) == 0) {
                          FUN_028c272c();
                          lVar12 = *(long *)puVar2;
                        }
                        if (**(long **)(lVar12 + 0xb8) != 0) {
                          ElephantSDK_ElephantCore__AddToQueue_2de2ed4
                                    (**(long **)(lVar12 + 0xb8),uVar15);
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
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

